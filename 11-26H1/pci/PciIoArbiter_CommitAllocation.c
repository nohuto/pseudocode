/*
 * XREFs of PciIoArbiter_CommitAllocation @ 0x14006D650
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1400260B3 (RtlFreeRangeList_0.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x140096D08 (PciArbiterTraceDumpRangeList.c)
 */

__int64 __fastcall PciIoArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rax

  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v2;
  PciArbiterTrace(a1, 4LL, "PciIoArbiter_CommitAllocation", "Commit allocation: 0x%x, dump allocation:", 0);
  PciArbiterTraceDumpRangeList(a1, "PciIoArbiter_CommitAllocation", *(_QWORD *)(a1 + 40));
  return 0LL;
}
