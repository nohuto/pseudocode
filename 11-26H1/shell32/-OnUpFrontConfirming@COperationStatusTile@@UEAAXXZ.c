/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x1803F6BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801EDC68 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x1803FBB54 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FD470 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x1803FDE1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this)
{
  COperationStatusTile *v2; // rbx
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v3 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v2, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v2, 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 24LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64));
    COperationStatusTile::_NotifyUpdateProgress(v2);
  }
  COperationStatusTile::Release(v2);
}
