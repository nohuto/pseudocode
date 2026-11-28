/*
 * XREFs of PciArbiterTraceDumpRangeList @ 0x140096D08
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14006D650 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_RetestAllocation @ 0x140070790 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400708B0 (PciMemoryArbiter_TestAllocation.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x140080300 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciProgramMemoryArbiter @ 0x140094EE4 (PciProgramMemoryArbiter.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400960C0 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140096310 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     PciIoArbiter_TestAllocation @ 0x140097D10 (PciIoArbiter_TestAllocation.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x140097F98 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 * Callees:
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 */

NTSTATUS __fastcall PciArbiterTraceDumpRangeList(__int64 a1, const char *a2, struct _RTL_RANGE_LIST *a3)
{
  NTSTATUS result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+20h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  result = (int)a3;
  Range = 0LL;
  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) == 1 )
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
