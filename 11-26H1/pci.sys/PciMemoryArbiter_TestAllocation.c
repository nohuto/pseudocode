/*
 * XREFs of PciMemoryArbiter_TestAllocation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ArbTestAllocation
 *     PciArbiterTrace
 *     PciArbiterTraceDumpAllocationParameters
 *     PciArbiterTraceDumpRangeList
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciFpbArbMem_TraceDumpCurrentDecoding
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciRollbackMemoryOrderingLists
 */

__int64 __fastcall PciMemoryArbiter_TestAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ebp
  int v9; // ebx
  const char *v10; // rax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const char *v16; // r9
  const char *v17; // r9

  PciGetArbiterTracingPolicyFromRegistry(0LL);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  PciArbiterTrace(
    a1,
    4uLL,
    "PciMemoryArbiter_TestAllocation",
    "Begin TestAllocation (rebalance: %d), Dump allocation parameters:",
    v4 != 0);
  PciArbiterTraceDumpAllocationParameters(
    a1,
    "PciMemoryArbiter_TestAllocation",
    *(__int64 ***)a2,
    *(_DWORD *)(a2 + 8),
    *(_CM_PARTIAL_RESOURCE_DESCRIPTOR **)(a2 + 16));
  if ( (*(_DWORD *)(v5 + 1592) & 1) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 1408);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v6 + 168), Executive, 0, 0, 0LL);
  }
  v7 = *(_DWORD *)(v5 + 1592);
  v8 = 1;
  if ( (v7 & 1) != 0 && (v7 & 2) == 0 )
  {
    v8 = v4 != 0;
  }
  v9 = -1073741823;
  while ( v8 < 2 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = v8 == 0;
    v10 = "use preferred requirements only";
    if ( v8 )
    {
      v10 = "try all alternative requirements";
    }
    PciArbiterTrace(
      a1,
      4uLL,
      "PciMemoryArbiter_TestAllocation",
      "Current allocation phase: %s, current arbiter allocation state:",
      v10);
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 40));
    v11 = *(_DWORD *)(v5 + 1592);
    if ( (v11 & 1) != 0 && (v11 & 2) == 0 )
    {
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Dump FPB decoding before test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1400);
    }
    v9 = ArbTestAllocation(a1, (__int64 ***)a2);
    *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL) = 0;
    if ( v9 < 0 )
    {
      PciRollbackMemoryOrderingLists(a1);
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Test allocation failed: 0x%x.", v9);
    }
    v12 = *(_DWORD *)(v5 + 1592);
    if ( (v12 & 1) != 0 && (v12 & 2) == 0 )
    {
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Dump FPB decoding after test allocation:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1400);
    }
    if ( v9 >= 0 )
    {
      break;
    }
    v13 = *(_DWORD *)(v5 + 1592);
    if ( (v13 & 1) == 0 || (v13 & 2) != 0 || v4 )
    {
      v17 = "A rebalance will occur as the test allocation fails.";
      if ( v4 )
      {
        v17 = "Rebalance has failed.";
      }
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", v17);
      break;
    }
    PciArbiterTrace(
      a1,
      4uLL,
      "PciMemoryArbiter_TestAllocation",
      "Requirement cannot be satisfied at the parent's arbiter, forward the request upstream in the FPB hierarchy.");
    v9 = PciFpbArbMem_ForwardTestAllocationUpstream(v5 + 1400, v8, (__int64 ***)a2);
    v14 = *(_DWORD *)(v5 + 1592);
    if ( (v14 & 1) != 0 && (v14 & 2) == 0 )
    {
      PciArbiterTrace(
        a1,
        4uLL,
        "PciMemoryArbiter_TestAllocation",
        "Dump FPB decoding after forward test allocation upstream in FPB hierarchy:");
      PciFpbArbMem_TraceDumpCurrentDecoding(a1, "PciMemoryArbiter_TestAllocation", v5 + 1400);
    }
    if ( v9 < 0 )
    {
      v16 = "Fails to find more resources from the FPB hierarchy for the preferred resources. Fall back to try on all resources.";
      if ( v8 )
      {
        v16 = "A rebalance will occur as the test allocation fails to find more resources from the FPB hierarchy.";
      }
      PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", v16);
    }
    else
    {
      v15 = ArbTestAllocation(a1, (__int64 ***)a2);
      v9 = v15;
      if ( v15 >= 0 )
      {
        break;
      }
      PciArbiterTrace(
        a1,
        2uLL,
        "PciMemoryArbiter_TestAllocation",
        "!! Test allocation still failed after finding more resources from the FPB hierarchy: 0x%x.",
        v15);
      (*(void (__fastcall **)(__int64))(a1 + 176))(a1);
    }
    ++v8;
  }
  if ( (*(_DWORD *)(v5 + 1592) & 1) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 1408) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
  }
  if ( v9 >= 0 )
  {
    PciArbiterTrace(a1, 4uLL, "PciMemoryArbiter_TestAllocation", "Test allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_TestAllocation", *(struct _RTL_RANGE_LIST **)(a1 + 48));
  }
  return (unsigned int)v9;
}
