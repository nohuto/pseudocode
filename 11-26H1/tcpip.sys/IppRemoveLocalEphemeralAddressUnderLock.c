/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout
 *     IppGarbageCollectLoopbackAddressSet
 * Callees:
 *     IppDeleteAdaptiveTableEntry
 *     IppDereferenceLocalAddress
 *     IppTraceAddressDeletedEvent
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*v1 + 1744LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppTraceAddressDeletedEvent((__int64)v1, a1);
  IppDereferenceLocalAddress(a1);
}
