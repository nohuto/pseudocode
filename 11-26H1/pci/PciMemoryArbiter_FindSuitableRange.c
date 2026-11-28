/*
 * XREFs of PciMemoryArbiter_FindSuitableRange @ 0x140096770
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140096C30 (PciArbiterTraceDumpAllocationState.c)
 *     ArbFindSuitableRange @ 0x140096DE0 (ArbFindSuitableRange.c)
 */

unsigned __int8 __fastcall PciMemoryArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v5; // rax
  char v6; // dl
  unsigned __int8 SuitableRange; // al
  unsigned __int8 v8; // si

  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL)
    || *(_DWORD *)(a2 + 48) <= 1u
    || (**(_BYTE **)(*(_QWORD *)(a2 + 40) + 40LL) & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 44LL) & 1) != 0 )
      *(_BYTE *)(a2 + 67) |= 1u;
    v5 = *(_QWORD *)(a2 + 40);
    v6 = *(_BYTE *)(a2 + 66) & 0xFB;
    *(_BYTE *)(a2 + 66) = v6;
    if ( (*(_DWORD *)(v5 + 36) & 2) != 0 )
      *(_BYTE *)(a2 + 66) = v6 | 4;
    SuitableRange = ArbFindSuitableRange(a1, a2);
    v8 = SuitableRange;
    if ( SuitableRange )
      *(_WORD *)(a2 + 64) &= ~0x20u;
    PciArbiterTrace(
      a1,
      4LL,
      "PciMemoryArbiter_FindSuitableRange",
      "Find suitable range: %d, dump the range and allocation:",
      SuitableRange);
    PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_FindSuitableRange", a2);
    return v8;
  }
  else
  {
    PciArbiterTrace(
      a1,
      4LL,
      "PciMemoryArbiter_FindSuitableRange",
      "Skip finding suitable range for non-preferred resource as the allocation phase is PreferredOnly");
    return 0;
  }
}
