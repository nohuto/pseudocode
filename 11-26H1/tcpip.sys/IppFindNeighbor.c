/*
 * XREFs of IppFindNeighbor
 * Callers:
 *     IpGetAllNeighborParameters
 * Callees:
 *     IppFindNeighborUnderNSLock
 *     RtlAcquireReadLock
 */

_LIST_ENTRY **__fastcall IppFindNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  KIRQL v7; // cl
  _LIST_ENTRY **v8; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((__int64 *)a1, a2, a3);
  v7 = NewIrql;
  v8 = NeighborUnderNSLock;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  KeLowerIrql(v7);
  return v8;
}
