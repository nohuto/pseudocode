/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v4 = (char *)this - 56;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 6LL) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 24LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
    COperationStatusTile::_NotifyUpdateProgress(v3);
  }
  COperationStatusTile::Release(v3);
}
