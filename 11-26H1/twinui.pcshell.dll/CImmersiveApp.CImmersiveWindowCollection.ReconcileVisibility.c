/*
 * XREFs of ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 * Callers:
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_SetPos_ShowApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@_N@Z
 *     ?ClearVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4VisibilityOverrideSource@@@Z
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z
 *     ?SetPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@W4APP_TRANSITION_TYPE@@@Z
 *     ?SetVisibilityOverride@CImmersiveWindowCollection@CImmersiveApp@@QEAAJW4ViewVisibilityState@@W4VisibilityOverrideSource@@@Z
 *     CAsyncCallbackWithLambda__lambda_e2bfed03b2a69a603428f007f3531625__&_::Invoke
 * Callees:
 *     ?_AddGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?_RemoveGhostStatus@CImmersiveWindowCollection@CImmersiveApp@@AEAAXW4GHOST_STATUS@@@Z
 *     ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?ComputeAppFacingVisibilityState@CImmersiveWindowCollection@CImmersiveApp@@QEBA?AW4ViewVisibilityState@@XZ
 *     ?IsApplicationWindowGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsPresentationInProgress@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?QueueAyncVisibilityReconciliation@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0334_0001@@W4GHOST_STATUS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::ReconcileVisibility(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  unsigned int v2; // edi
  unsigned __int64 i; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx

  if ( *((_QWORD *)this + 21) )
  {
    v2 = CImmersiveApp::CImmersiveWindowCollection::ComputeAppFacingVisibilityState(this);
    if ( v2 == 2 )
    {
      goto LABEL_6;
    }
    if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(this) )
    {
      CImmersiveApp::CImmersiveWindowCollection::_AddGhostStatus((__int64)this, 16);
    }
    else
    {
      CImmersiveApp::CImmersiveWindowCollection::ShowSystemVisual((__int64)this, 0LL, 16LL);
    }
    if ( CImmersiveApp::CImmersiveWindowCollection::IsPresentationInProgress(this) )
    {
      CImmersiveApp::CImmersiveWindowCollection::QueueAyncVisibilityReconciliation(this);
    }
    else
    {
LABEL_6:
      (*(void (__fastcall **)(_QWORD, _QWORD))(***((_QWORD ***)this + 20) + 224LL))(**((_QWORD **)this + 20), v2);
      for ( i = 1LL; i < *((_QWORD *)this + 21); ++i )
      {
        v7 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * i);
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 216LL))(v7);
        v9 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * i);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 224LL))(v9, v8 != 0 ? v2 : 0);
      }
      if ( v2 == 2 && CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowGhost(this) )
      {
        CImmersiveApp::CImmersiveWindowCollection::_RemoveGhostStatus((__int64)this, 16);
        if ( CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(this, v5, v6) )
        {
          CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(this);
        }
      }
    }
  }
  return 0LL;
}
