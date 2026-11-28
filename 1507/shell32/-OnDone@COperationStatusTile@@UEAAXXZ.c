/*
 * XREFs of ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x180333490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338C80 (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803429EC (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __fastcall COperationStatusTile::OnDone(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  char *v3; // r15
  bool v4; // zf
  COperationStatusTile *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5);
  if ( *((_BYTE *)this + 473)
    || ((*((_BYTE *)this + 474) = 1, !v1) ? (v3 = 0LL) : (v3 = (char *)this - 32),
        ((*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(*((_QWORD *)this + 58) + 32LL) + 24LL))(
           *(_QWORD *)(*((_QWORD *)this + 58) + 32LL),
           v3,
           (char *)this + 473),
         v4 = *((_BYTE *)this + 473) == 0,
         *((_BYTE *)this + 474) = 0,
         !v4)
     || (int)COperationStatusTile::_StartAnimation(v1, 1LL) < 0) )
  {
    COperationStatusTile::_CompleteTileClose(v1, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 40LL))(*((_QWORD *)this + 37));
  COperationStatusTile::Release(v5);
}
