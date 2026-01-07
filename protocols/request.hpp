#pragma once

#include <iostream>

namespace NLLFeed::NProtocols {
    struct TPacketHeader {
        // For protocol validation
        uint32_t Magic;
        uint16_t Version;
        // Events count
        uint16_t Count;
        // Sending timestamp
        uint64_t SendTs;
    };

    enum class EEventType : uint8_t {
        Trade = 0,
        BookL2 = 1
    };

    enum class ESide : uint8_t {
        Bid = 0,
        Ask = 1
    };

    enum class EBookAction : uint8_t {
        Upsert = 0, // Sets quantity on price of chosen side (inserts or changes level)
        Delete = 1, // Deletes level on price of chosen side
        Clear  = 2  // Cleares all levels on the chosen side
    }

    struct TEvent {
        uint64_t InPacketIdx;
        uint32_t StreamId;

        uint8_t Type;
        uint8_t Side;
        uint8_t BookAction;

        int32_t Price;
        uint32_t Quantity;
    };
}
