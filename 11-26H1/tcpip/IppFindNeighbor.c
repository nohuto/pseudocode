/*
 * XREFs of IppFindNeighbor @ 0x14008A42C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppFindNeighborUnderNSLock @ 0x14008C480 (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 NeighborUnderNSLock; // rax
  KIRQL v7; // cl
  __int64 v8; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  v7 = NewIrql;
  v8 = NeighborUnderNSLock;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v7);
  return v8;
}
