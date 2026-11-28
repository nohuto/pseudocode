/*
 * XREFs of IppFillNeighborParameters @ 0x1C005A684
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C005A584 (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r15
  KIRQL v9; // bl

  v4 = *(_QWORD *)(a1 + 8);
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 288));
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 296));
  KeLowerIrql(v9);
}
