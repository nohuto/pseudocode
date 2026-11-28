/*
 * XREFs of PciMemoryArbiter_GetNextAllocationRange @ 0x140096410
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange @ 0x1400964C0 (ArbGetNextAllocationRange.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140096C30 (PciArbiterTraceDumpAllocationState.c)
 */

char __fastcall PciMemoryArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 312);
  if ( !(unsigned __int8)ArbGetNextAllocationRange() )
  {
    PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_GetNextAllocationRange", "Cannot find next allocation state.");
    return 0;
  }
  if ( *(_BYTE *)(v2 + 34)
    && *(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
    && *(int *)(*(_QWORD *)(a2 + 40) + 32LL) > 2147483645 )
  {
    return 0;
  }
  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_GetNextAllocationRange", "Next allocation range found:");
  PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_GetNextAllocationRange", a2);
  return 1;
}
