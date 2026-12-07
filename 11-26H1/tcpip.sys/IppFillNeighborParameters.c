/*
 * XREFs of IppFillNeighborParameters
 * Callers:
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 * Callees:
 *     IppFillNeighborParametersUnderLock
 *     RtlAcquireReadLock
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
