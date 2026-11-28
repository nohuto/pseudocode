/*
 * XREFs of ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x180334E50
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180341890 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x180341DB0 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180343E00 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnResumingComplete(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
  {
    COperationStatusTile::_SetIndeterminateMode(v1, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
  }
  COperationStatusTile::Release(v2);
}
