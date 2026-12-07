/*
 * XREFs of ?CanRemoveGhost@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 * Callers:
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ
 *     ?IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_SdL
 *     WPP_SF_Sdq
 */

char __fastcall CImmersiveApp::CImmersiveWindowCollection::CanRemoveGhost(
        CImmersiveApp::CImmersiveWindowCollection *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // di
  __int64 v5; // r9
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+28h] [rbp-10h]

  v4 = 1;
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v5 = *((_QWORD *)this + 19);
    v12 = *((_DWORD *)this + 51);
    v10 = *(_DWORD *)(v5 + 584);
    WPP_SF_SdL(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), a2, a3, *(const wchar_t **)(v5 + 576), v10, v12);
    if ( *((_QWORD *)this + 21) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 240LL))(**((_QWORD **)this + 20))
        && (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
        && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 32LL))(**((_QWORD **)this + 20));
        v8 = *((_QWORD *)this + 19);
        LODWORD(v11) = *(_DWORD *)(v8 + 584);
        WPP_SF_Sdq(
          *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
          0x1Du,
          v9,
          *(const wchar_t **)(v8 + 576),
          v11,
          v7);
      }
    }
  }
  if ( *((_DWORD *)this + 51)
    || !*((_QWORD *)this + 21)
    || !(*(unsigned __int8 (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 240LL))(**((_QWORD **)this + 20))
    || *(_DWORD *)(*((_QWORD *)this + 30) + 152LL) == 1 )
  {
    return 0;
  }
  return v4;
}
