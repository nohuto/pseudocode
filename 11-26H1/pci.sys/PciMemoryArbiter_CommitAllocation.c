/*
 * XREFs of PciMemoryArbiter_CommitAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ArbFreeOrderingList
 *     PciArbiterTrace
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_FreeAvailableRangesUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     RtlFreeRangeList_0
 */

__int64 __fastcall PciMemoryArbiter_CommitAllocation(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rax
  unsigned int v5; // edi
  int v6; // eax
  int v8; // eax

  v2 = *(_QWORD *)(a1 + 312);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  ArbFreeOrderingList(v2 + 80);
  ArbFreeOrderingList(v2 + 96);
  *(_OWORD *)(v2 + 72) = 0LL;
  *(_OWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_BYTE *)(v2 + 24) = 0;
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v4;
  PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_CommitAllocation", "Commit allocation: 0x%x, dump allocation:", 0);
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_CommitAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
  v6 = *(_DWORD *)(v3 + 1592);
  if ( (v6 & 1) != 0 && (v6 & 2) == 0 && !*(_BYTE *)(v2 + 26) && *(_DWORD *)v2 != 2 )
  {
    PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_CommitAllocation", "FreeAvailableRangesUpstream in the FPB hierarchy.");
    v8 = PciFpbArbMem_FreeAvailableRangesUpstream(a1, v3 + 1400);
    v5 = v8;
    if ( v8 >= 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        "PciMemoryArbiter_CommitAllocation",
        "Dump FPB decoding after FreeAvailableRangesUpstream:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_CommitAllocation", v3 + 1400);
    }
    else
    {
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_CommitAllocation", "FreeAvailableRangesUpstream failed: 0x%x.", v8);
    }
  }
  return v5;
}
