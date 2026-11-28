/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0160978
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0160648 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 120LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  IppDereferenceLocalAddress(a1);
}
