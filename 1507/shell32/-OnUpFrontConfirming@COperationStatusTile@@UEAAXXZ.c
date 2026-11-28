/*
 * XREFs of ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ @ 0x180334EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18033E0F4 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

void __fastcall COperationStatusTile::OnUpFrontConfirming(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v3; // rbp
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v3 = 0LL;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4) )
  {
    COperationStatusTile::_SetPauseButtonEnabled(v1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 0);
    if ( v1 )
      v3 = (char *)this - 32;
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 37) + 24LL))(*((_QWORD *)this + 37), v3);
    COperationStatusTile::_NotifyUpdateProgress(v1);
  }
  COperationStatusTile::Release(v4);
}
