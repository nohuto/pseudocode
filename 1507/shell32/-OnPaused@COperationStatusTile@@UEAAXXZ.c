/*
 * XREFs of ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803348D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180340EAC (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803416A8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180341890 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180341D1C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x180341DB0 (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetProgressToPause@COperationStatusTile@@AEAAXXZ @ 0x180341F04 (-_SetProgressToPause@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180342C34 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180343E00 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnPaused(COperationStatusTile *this)
{
  DirectUI::Element **v1; // rbx
  __int64 v3; // rcx
  DirectUI::Element *v4; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v6; // rsi
  COperationStatusTile *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::Element **)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v3, &OperationManager_Paused_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    COperationStatusTile::_SetIndeterminateMode((COperationStatusTile *)v1, 0);
    COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)v1, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming((COperationStatusTile *)v1);
    COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)v1, 1);
    if ( *((_BYTE *)this + 481) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)v1);
    COperationStatusTile::_SetProgressToPause((COperationStatusTile *)v1);
    v4 = v1[19];
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)v1 + 127), 0LL);
    v6 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v4,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v6);
    }
    COperationStatusTile::_UpdateSummaryFromCache((COperationStatusTile *)v1);
    COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 15), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 88LL))(*((_QWORD *)this + 37));
  }
  COperationStatusTile::Release(v7);
}
