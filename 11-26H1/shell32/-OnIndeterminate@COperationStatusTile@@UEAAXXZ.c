/*
 * XREFs of ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803F6530
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1800CDF28 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x1801D622C (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1802925F4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FD470 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FDE1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x1803FDF5C (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetIndeterminateMode(v1, 1);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_SetProgressToNormal(v1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v1);
  }
  COperationStatusTile::Release(v1);
}
