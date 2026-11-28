/*
 * XREFs of PciMemoryArbiter_OverrideConflict @ 0x140096860
 * Callers:
 *     <none>
 * Callees:
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     PciArbiterTraceDumpAllocationState @ 0x140096C30 (PciArbiterTraceDumpAllocationState.c)
 *     ArbIsConflictWithMmConfigRange @ 0x1400973A8 (ArbIsConflictWithMmConfigRange.c)
 */

char __fastcall PciMemoryArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v5; // bp
  PRTL_RANGE v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 Start; // r8
  bool v9; // cf
  const char *v10; // r9
  unsigned __int8 Attributes; // r9
  __int64 v12; // rax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+50h] [rbp-38h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  PciArbiterTrace(
    a1,
    4LL,
    "PciMemoryArbiter_OverrideConflict",
    "Cannot find suitable range, check whether conflict is allowed for allocation state:");
  PciArbiterTraceDumpAllocationState(a1, "PciMemoryArbiter_OverrideConflict", a2);
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    v5 = 0;
    RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      v6 = Range;
      if ( !Range )
      {
        v10 = "Conflict is allowed.";
        if ( !v5 )
          v10 = "Conflict is allowed as there is no matching overlap.";
        PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_OverrideConflict", v10);
        return v5;
      }
      v7 = *(_QWORD *)(a2 + 16);
      Start = Range->Start;
      v9 = v7 < Range->Start;
      if ( v7 > Range->Start )
      {
        if ( Range->End < v7 )
          goto LABEL_8;
        v9 = v7 < Start;
      }
      if ( !v9 || *(_QWORD *)(a2 + 24) >= Start )
      {
        Attributes = Range->Attributes;
        if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
        {
          if ( Range->Owner != *(void **)(*(_QWORD *)(a2 + 32) + 32LL) || (Attributes & 4) == 0 )
          {
            if ( (unsigned __int8)ArbIsConflictWithMmConfigRange(Range->Start, Range->End) )
              *(_WORD *)(a2 + 64) |= 0x20u;
            PciArbiterTrace(
              a1,
              4LL,
              "PciMemoryArbiter_OverrideConflict",
              "Conflict is not allowed with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
              v6->Start,
              v6->End,
              v6->Flags,
              v6->Owner,
              v6->UserData);
            return 0;
          }
          v12 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)a2 = v7;
          *(_QWORD *)(a2 + 8) = v12;
          v5 = 1;
          PciArbiterTrace(
            a1,
            4LL,
            "PciMemoryArbiter_OverrideConflict",
            "Possible allowed conflict with range: %I64x-%I64x Flags-0x%x O=%p U=%p.",
            v6->Start,
            v6->End,
            v6->Flags,
            v6->Owner,
            v6->UserData);
        }
      }
LABEL_8:
      RtlGetNextRange(&Iterator, &Range, 1u);
    }
  }
  PciArbiterTrace(
    a1,
    4LL,
    "PciMemoryArbiter_OverrideConflict",
    "Conflict is not allowed, current alternative has ARBITER_ALTERNATIVE_FLAG_FIXED.");
  return 0;
}
