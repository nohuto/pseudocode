/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x14012927C
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x14001F0F8 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14018E9C4 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1400217DC (IppDeleteAdaptiveTableEntry.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  IppDeleteAdaptiveTableEntry(*v1 + 1744LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppTraceAddressDeletedEvent((__int64)v1);
  return IppDereferenceLocalAddress(a1);
}
