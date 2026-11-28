/*
 * XREFs of IppFindNeighbor @ 0x1C005A6FC
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C005AE40 (IpGetAllNeighborParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  KIRQL v6; // si
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 288));
  NeighborUnderNSLock = IppFindNeighborUnderNSLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v8 = NeighborUnderNSLock;
  KeLowerIrql(v6);
  return v8;
}
