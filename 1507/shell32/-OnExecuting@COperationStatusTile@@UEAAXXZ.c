/*
 * XREFs of ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x180333D70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180341890 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x180341D68 (-_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToNormal@COperationStatusTile@@AEAAXXZ @ 0x180341E84 (-_SetProgressToNormal@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180343E00 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnExecuting(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  __int64 v3; // rcx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v3, &OperationManager_Executing_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    COperationStatusTile::_SetIndeterminateMode(v1, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v1, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v1);
    COperationStatusTile::_SetCancelButtonEnabled(v1, 1);
    COperationStatusTile::_SetProgressToNormal(v1);
    COperationStatusTile::_UpdateSummaryFromCache(v1);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 40LL))(*((_QWORD *)this + 37));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 96LL))(*((_QWORD *)this + 37));
  }
  COperationStatusTile::Release(v4);
}
