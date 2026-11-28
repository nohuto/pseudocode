/*
 * XREFs of IppFillNeighborParameters @ 0x14008A3B0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppFillNeighborParametersUnderLock @ 0x1400896D0 (IppFillNeighborParametersUnderLock.c)
 */

void __fastcall IppFillNeighborParameters(__int64 a1, void *a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r14
  KIRQL v9; // cl
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(v4 + 296), &NewIrql);
  IppFillNeighborParametersUnderLock(a1, a2, a3, a4);
  v9 = NewIrql;
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 304));
  KeLowerIrql(v9);
}
