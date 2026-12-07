/*
 * XREFs of ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 * Callers:
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnsurePositionOffsetAsync@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U4@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  volatile int *v2; // rdx
  __int64 v3; // rdi
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h]
  __int64 *v12; // [rsp+58h] [rbp+20h]

  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v8 = *((_QWORD *)this + 19);
    v9 = *(_DWORD *)(v8 + 584);
    WPP_SF_Sd(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0x15u,
      &WPP_f26637f711bb32cbd25b0bd5f8e98646_Traceguids,
      *(const wchar_t **)(v8 + 576),
      v9);
  }
  if ( *((_DWORD *)this + 50) == 2 )
  {
    *((_DWORD *)this + 50) = 0;
  }
  if ( *((_QWORD *)this + 21) )
  {
    (*(void (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 72LL))(**((_QWORD **)this + 20));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 48LL))(*((_QWORD *)this + 18), 0LL);
  CImmersiveApp::CImmersiveWindowCollection::EnsurePositionOffsetAsync(this);
  CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged(this);
  v3 = *((_QWORD *)this + 30);
  if ( *(_BYTE *)(v3 + 128) != 1 )
  {
    *(_BYTE *)(v3 + 128) = 1;
    v11 = v3;
    v4 = *(_QWORD *)(v3 + 64);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 64), v4 + 1, v4);
        if ( v5 != v4 )
        {
          continue;
        }
      }
      goto LABEL_11;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), v2);
LABEL_11:
    v10 = v3;
    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(&v10);
    v6 = (__int64 *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v6);
      v7[6] = v3;
      Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v7 + 6);
      *v7 = (__int64)off_180770250;
      v7[1] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    }
    v12 = v7;
    if ( v7
      && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v3 + 120) + 232LL))(*(_QWORD *)(v3 + 120), v7) >= 0 )
    {
      *(_BYTE *)(v3 + 129) = 1;
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
    Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v10);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,ISplashScreen,Microsoft::WRL::FtmBase>::Release(v3);
  }
}
