/*
 * XREFs of PciArbiterTraceDumpRangeList
 * Callers:
 *     PciFpbArbMem_FreeAvailableRangesUpstream
 *     PciFpbArbMem_ValidateDecodingUpstream
 *     PciIoArbiter_CommitAllocation
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_CommitAllocation
 *     PciMemoryArbiter_DeleteOwnerRanges
 *     PciMemoryArbiter_RetestAllocation
 *     PciMemoryArbiter_TestAllocation
 *     PciProgramMemoryArbiter
 * Callees:
 *     PciArbiterTrace
 */

NTSTATUS __fastcall PciArbiterTraceDumpRangeList(__int64 a1, const char *a2, struct _RTL_RANGE_LIST *a3)
{
  NTSTATUS result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+20h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  result = (int)a3;
  Range = 0LL;
  if ( PciEnableArbiterTracing == 1 )
  {
    result = RtlGetFirstRange(a3, &Iterator, &Range);
    while ( Range )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        a2,
        "    0x%I64x - 0x%I64x  (Attr: 0x%x) (Flags: 0x%x) (Owner: 0x%p)",
        Range->Start,
        Range->End,
        Range->Attributes,
        Range->Flags,
        Range->Owner);
      result = RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  return result;
}
