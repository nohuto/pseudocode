/*
 * XREFs of ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoAppTransitionRequest@@QEAA@PEAUIAppTransitionManager@@@Z
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?get@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAAPEAVTabletModeTelemetry@@P6AXXZ@Z
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsControlledView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsEnabled@TabletModeTelemetry@@SA_NE_K@Z
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ
 *     ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_N_N@Z
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z
 *     ?StartActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAAXPEAUIAppLayoutOperation@@@Z
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall TabletModePositioner::ApplyLayoutOperationHelper(TabletModePositioner *this, struct IUnknown *a2)
{
  __int64 (__fastcall ***v4)(struct IUnknown *, GUID *, struct IAppLayoutOperation **); // rdx
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(struct IUnknown *, GUID *, struct IAppLayoutOperation **); // rbx
  int v7; // eax
  struct IAppLayoutOperation *v8; // rbx
  __int64 (__fastcall *v9)(struct IAppLayoutOperation *, __int64 *); // rdi
  int v10; // eax
  struct IAppLayoutOperation *v11; // rbx
  __int64 (__fastcall *v12)(struct IAppLayoutOperation *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  struct IAppLayoutOperation *v16; // rbx
  int v17; // r14d
  struct IAppLayoutOperation *v18; // rbx
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v19; // r9
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, GUID *, struct IAppLayout **); // rdi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // r15d
  __m128i si128; // xmm6
  struct IAppLayoutOperation *v27; // rbx
  int (__fastcall *v28)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *); // rdi
  __int64 v29; // rbx
  int (__fastcall *v30)(__int64, GUID *, __int64 *); // rdi
  __int64 *v31; // rax
  struct IApplicationView *v32; // rdx
  struct IApplicationView *v33; // rdx
  struct IApplicationView *v34; // rdx
  struct IApplicationView *v35; // rdx
  TabletModePositioner *v36; // rcx
  int v37; // eax
  int v38; // eax
  struct IAppLayoutOperation *v39; // rbx
  __int64 (__fastcall *v40)(struct IAppLayoutOperation *, void **); // rdi
  int v41; // eax
  int v42; // eax
  int v43; // eax
  char v44; // cl
  int v45; // eax
  wil::details::in1diag3 *v46; // rcx
  __int64 v47; // rbx
  __int64 v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // rcx
  void *ppvOut; // [rsp+38h] [rbp-D0h] BYREF
  struct IAppLayoutOperation *v53; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v55; // [rsp+50h] [rbp-B8h] BYREF
  struct IAppLayout *v56; // [rsp+58h] [rbp-B0h] BYREF
  struct IApplicationViewOperation *v57; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v59; // [rsp+70h] [rbp-98h] BYREF
  struct tagRECT v60; // [rsp+78h] [rbp-90h] BYREF
  __int128 v61; // [rsp+90h] [rbp-78h] BYREF
  int v62; // [rsp+A0h] [rbp-68h]
  int v63; // [rsp+A4h] [rbp-64h]
  __m128i v64; // [rsp+A8h] [rbp-60h]
  int v65; // [rsp+B8h] [rbp-50h]
  RECT v66[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-28h]
  volatile signed __int32 *v68[42]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  if ( TabletModePositioner::IsTabletMode(this) )
  {
    v53 = 0LL;
    v6 = **v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v53);
    v7 = v6(a2, &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb, &v53);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2365LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7);
LABEL_77:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v53);
      return v5;
    }
    v55 = 0LL;
    v8 = v53;
    v9 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v53 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
    v10 = v9(v8, &v55);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2367LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v10);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
      goto LABEL_77;
    }
    v54 = 0LL;
    v11 = v53;
    v12 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, __int64 *))(*(_QWORD *)v53 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    v13 = v12(v11, &v54);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 2369LL;
LABEL_10:
      v15 = (unsigned int)v13;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)v15);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_7;
    }
    v13 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v53 + 96LL))(v53);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = 2372LL;
      goto LABEL_10;
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 31) + 200LL))(
            *((_QWORD *)this + 31),
            v55,
            3LL) )
    {
      v5 = -2147024809;
      v15 = 2147942487LL;
      v14 = 2375LL;
      goto LABEL_11;
    }
    v16 = v53;
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v68,
      (__int64)"ApplyLayoutOperationHelper");
    v68[0] = (volatile signed __int32 *)&TabletModeTraceLogging::ApplyLayoutOperationHelper::`vftable';
    TabletModeTraceLogging::ApplyLayoutOperationHelper::StartActivity(
      (TabletModeTraceLogging::ApplyLayoutOperationHelper *)v68,
      v16);
    memset(v66, 0, sizeof(v66));
    v67 = 0LL;
    (*(void (__fastcall **)(__int64, RECT *))(*(_QWORD *)v54 + 24LL))(v54, v66);
    v17 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v53 + 80LL))(v53);
    if ( (v17 & 0x10000) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut) >= 0 )
      {
        if ( (v17 & 0x2000000) != 0 )
        {
          v18 = v53;
          if ( *((struct IAppLayoutOperation **)this + 41) != v53 )
          {
            v56 = v53;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v56);
            v56 = (struct IAppLayout *)*((_QWORD *)this + 41);
            *((_QWORD *)this + 41) = v18;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v56);
          }
        }
        else
        {
          CAutoAppTransitionRequest::CAutoAppTransitionRequest(
            (CAutoAppTransitionRequest *)&v60,
            *((struct IAppTransitionManager **)this + 49));
          CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
            (CAutoAppTransitionRequest *)&v60,
            v53,
            (struct IImmersiveMonitor *)ppvOut,
            v19);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 64LL))(*((_QWORD *)this + 54));
          CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)&v60);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( (v17 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
      v20 = TabletModePositioner::HandleFlashDetection(this, v53);
      if ( v20 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2416LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v20);
      }
      v56 = 0LL;
      v21 = v54;
      v22 = *(__int64 (__fastcall **)(__int64, GUID *, struct IAppLayout **))(*(_QWORD *)v54 + 192LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      v23 = v22(v21, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, &v56);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2420LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(v68);
        goto LABEL_12;
      }
      v23 = TabletModePositioner::SetAppLayout(this, v56);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2421LL;
        goto LABEL_29;
      }
      v59 = 0;
      v23 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)v53 + 24LL))(v53, &v59);
      v5 = v23;
      if ( v23 < 0 )
      {
        v24 = 2426LL;
        goto LABEL_29;
      }
      v25 = 0;
      if ( v59 )
      {
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        do
        {
          v58 = 0LL;
          ppvOut = 0LL;
          v27 = v53;
          v28 = *(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v53 + 32LL);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v58);
          if ( v28(v27, v25, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, &v58) >= 0
            && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v58 + 80LL))(v58)
             || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v58 + 88LL))(v58)) )
          {
            v29 = v58;
            v30 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v58 + 32LL);
            v31 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&ppvOut);
            if ( v30(v29, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v31) >= 0
              && TabletModePositionerHelpers::IsControlledView((TabletModePositionerHelpers *)ppvOut, v32) )
            {
              v57 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
              if ( (int)TabletModePositioner::CreateAndInitApplicationViewOperation(this, v33, &v57) >= 0 )
              {
                if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v58 + 88LL))(v58) )
                {
                  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v57 + 96LL))(
                    v57,
                    1LL);
                  if ( (v17 & 8) != 0 )
                  {
                    v61 = 0LL;
                    v62 = 0;
                    v64 = si128;
                    v63 = 1;
                    v65 = 1;
                    (*(void (__fastcall **)(struct IApplicationViewOperation *, __int128 *))(*(_QWORD *)v57 + 144LL))(
                      v57,
                      &v61);
                  }
                  v60 = 0LL;
                  (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v58 + 72LL))(v58, 0LL, &v60);
                  v37 = TabletModePositioner::PositionView(v36, v35, &v60, v66, v57);
                  if ( v37 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      2459LL,
                      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                      (const char *)(unsigned int)v37);
                  }
                }
                else if ( TabletModePositionerHelpers::IsOperableView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))ppvOut,
                            v34) )
                {
                  (*(void (__fastcall **)(struct IApplicationViewOperation *, _QWORD))(*(_QWORD *)v57 + 96LL))(v57, 0LL);
                }
                (*(void (__fastcall **)(void *, struct IApplicationViewOperation *))(*(_QWORD *)ppvOut + 320LL))(
                  ppvOut,
                  v57);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v58);
          ++v25;
        }
        while ( v25 < v59 );
      }
      if ( (v17 & 0x20) == 0
        && (TabletModePositioner::ShouldShowLauncher(this)
         || TabletModePositioner::ShouldShowSnapAssist(this, (v17 & 2) != 0)) )
      {
        v38 = TabletModePositioner::ShowLauncherOrSnapAssistInHole((IUnknown **)this, v17);
        if ( v38 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2489LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v38);
        }
      }
      else if ( (v17 & 2) != 0 && !*((_QWORD *)this + 36) )
      {
        ppvOut = 0LL;
        v39 = v53;
        v40 = *(__int64 (__fastcall **)(struct IAppLayoutOperation *, void **))(*(_QWORD *)v53 + 64LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
        v41 = v40(v39, &ppvOut);
        if ( v41 >= 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2499LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v41);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppvOut);
      }
      v42 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 39) + 24LL))(*((_QWORD *)this + 39), v54);
      if ( v42 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2507LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v42);
      }
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v54 + 200LL))(v54, v55, 3LL) )
      {
        *((_BYTE *)this + 240) = 0;
        v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31));
        v44 = *((_BYTE *)this + 242);
        if ( v43 )
        {
          if ( !v44 )
          {
            *((_BYTE *)this + 242) = (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 40LL))(*((_QWORD *)this + 48)) >= 0;
          }
        }
        else if ( v44 )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 48LL))(*((_QWORD *)this + 48));
          *((_BYTE *)this + 242) = 0;
        }
        v45 = TabletModePositioner::NotifyAppLayoutChanged((IUnknown **)this, v53);
        v46 = retaddr;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2522LL,
            (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v45);
        }
        v47 = v54;
        v48 = v55;
        if ( TabletModeTelemetry::IsEnabled((__int64)v46) )
        {
          wil::details::static_lazy<TabletModeTelemetry>::get(
            v49,
            (void (__cdecl *)())_lambda_51d33002daa63bfc4d65f85f7f956340_::_lambda_invoker_cdecl_);
          TabletModeTelemetry::SplitViewCreated_(v50, v48, v47, v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    }
    wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v68);
    TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
    v5 = 0;
    goto LABEL_77;
  }
  v5 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2362LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL);
  return v5;
}
