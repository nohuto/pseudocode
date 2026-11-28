/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C00AB57C
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00AADB8 (EQoSGetQoSProfileFlowHandle.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C015425C (WfpAllocFromNPagedLookasideList.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C01E934C (EQoSAllocateHkeUrlSearch.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
