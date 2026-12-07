/*
 * XREFs of ?MoveToPenaltyBoxBandNoLock@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAX_N@Z
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?MoveToPenaltyBoxBand@VIDMM_DEVICE@@IEAAXW4VIDMM_PENALTY_BOX_BAND@@@Z
 * Callees:
 *     ?InsertToPenaltyBox@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 */

char __fastcall VIDMM_DEVICE::MoveToPenaltyBoxBandNoLock(_DWORD **a1, unsigned __int8 a2)
{
  char result; // al

  if ( ((_BYTE)a1[39] & 7) != 0 )
  {
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry((VIDMM_GLOBAL *)a1, (struct _LIST_ENTRY *)(a1 + 23));
    *((_BYTE *)a1 + 312) &= 0xF8u;
  }
  VIDMM_GLOBAL::InsertToPenaltyBox(*a1, (__int64)a1, a2);
  result = *((_BYTE *)a1 + 312);
  *((_BYTE *)a1 + 312) = result ^ (a2 ^ result) & 7;
  return result;
}
