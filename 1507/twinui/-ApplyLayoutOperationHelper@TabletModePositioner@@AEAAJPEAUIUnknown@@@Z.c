/*
 * XREFs of ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1804BCEC0
 * Callers:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800120C0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1804BCD1C (-AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_P.c)
 *     ?ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z @ 0x1804BCE70 (-ApplyLayoutOperation@TabletModePositioner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804BD8BC (-ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x1804BE4F4 (-EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z @ 0x1804C0738 (-ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x1804C2F4C (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x1804C3024 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z @ 0x1804C30EC (-SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0PEAUIAppLayoutOperation@@@ApplyLayoutOperationHelper@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEAUIAppLayoutOperation@@@Z @ 0x1804BC568 (--$-0PEAUIAppLayoutOperation@@@ApplyLayoutOperationHelper@TabletModeTraceLogging@@AEAA@U-$integr.c)
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ @ 0x1804BC9C0 (--1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ.c)
 *     ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x1804BC9EC (--1CAutoAppTransitionRequest@@UEAA@XZ.c)
 *     ?CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation@@@Z @ 0x1804BE2DC (-CreateAndInitApplicationViewOperation@TabletModePositioner@@CAJPEAPEAUIApplicationViewOperation.c)
 *     ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x1804BF354 (-HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ.c)
 *     ?HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1804BF404 (-HandleFlashDetection@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?Instance@TabletModeTelemetry@@KAPEAV1@XZ @ 0x1804BFCFC (-Instance@TabletModeTelemetry@@KAPEAV1@XZ.c)
 *     ?IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFD98 (-IsControlledView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z @ 0x1804BFEC8 (-IsOperableView@TabletModePositioner@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1804C033C (-NotifyAppLayoutChanged@TabletModePositioner@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONMENT_DETAILS@@PEAUIApplicationViewOperation@@@Z @ 0x1804C0614 (-PositionView@TabletModePositioner@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@AEBULAYOUT_ENVIRONME.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804C0CC4 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ @ 0x1804C0D24 (-ShouldShowSnapAssist@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z @ 0x1804C0E1C (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x1804C1088 (-SplitViewCreated_@TabletModeTelemetry@@QEAAXPEAUIAppLayout@@0W4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 *     ?TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1804C33FC (-TriggerAppTransitionAnimation@CAutoAppTransitionRequest@@QEAAJPEAUIAppLayoutOperation@@PEAUIImm.c)
 */

__int64 __fastcall TabletModePositioner::ApplyLayoutOperationHelper(TabletModePositioner *this, struct IUnknown *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  volatile int *v6; // rdx
  struct IAppLayoutOperation *v7; // rdi
  int v8; // eax
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  struct IAppLayoutOperation *v11; // rdi
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  char v16; // dl
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  unsigned int v19; // r15d
  struct IImmersiveApplicationManagerSafeForSyncCallouts *v20; // r9
  __int64 v21; // rdi
  int v22; // eax
  volatile int *v23; // rdx
  CAppLayout *v24; // rdi
  int v25; // eax
  __int64 v26; // rdx
  unsigned int i; // r12d
  struct IAppLayoutOperation *v28; // rdi
  __int64 v29; // rdi
  TabletModePositioner *v30; // rcx
  TabletModePositioner *v31; // rcx
  struct IApplicationViewOperation *v32; // rdi
  struct IApplicationView *v33; // rdx
  TabletModePositioner *v34; // rcx
  int v35; // eax
  bool IsOperableView; // al
  int v37; // eax
  struct IAppLayoutOperation *v38; // rdi
  int v39; // eax
  int v40; // eax
  int v41; // eax
  CAppLayout *v42; // rbx
  CAppLayout *v43; // rdi
  wil::TraceLoggingProvider *v44; // rax
  __int64 v45; // rcx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  struct IAppLayoutOperation *v48; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h] BYREF
  CAppLayout *v50; // [rsp+48h] [rbp-B8h] BYREF
  struct IApplicationView *v51; // [rsp+50h] [rbp-B0h] BYREF
  CAppLayout *v52; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v53; // [rsp+60h] [rbp-A0h] BYREF
  struct tagRECT v54; // [rsp+68h] [rbp-98h] BYREF
  char v55; // [rsp+78h] [rbp-88h]
  __int128 v56; // [rsp+80h] [rbp-80h] BYREF
  int v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+94h] [rbp-6Ch]
  int v59; // [rsp+98h] [rbp-68h]
  _BYTE v60[48]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v61[40]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( (unsigned __int8)TabletModePositioner::IsTabletMode(this) )
  {
    v48 = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v48);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IAppLayoutOperation **))a2->QueryInterface)(
           a2,
           &GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
           &v48);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6FF,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v5);
LABEL_66:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v48);
      return v4;
    }
    v7 = v48;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v52, v6);
    v8 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)v7 + 40LL))(v7, &v52);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x701,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v8);
LABEL_65:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v52, v10);
      goto LABEL_66;
    }
    v11 = v48;
    v50 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v50, v9);
    v12 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)v11 + 48LL))(v11, &v50);
    v4 = v12;
    if ( v12 < 0 )
    {
      v13 = (unsigned int)v12;
      v14 = 1795LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)v13);
LABEL_64:
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v50, v17);
      goto LABEL_65;
    }
    v15 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v48 + 96LL))(v48);
    v4 = v15;
    if ( v15 < 0 )
    {
      v13 = (unsigned int)v15;
      v14 = 1798LL;
      goto LABEL_13;
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD, CAppLayout *, __int64))(**((_QWORD **)this + 23) + 184LL))(
            *((_QWORD *)this + 23),
            v52,
            3LL) )
    {
      v4 = -2147024809;
      v14 = 1801LL;
      v13 = 2147942487LL;
      goto LABEL_13;
    }
    ppvOut = v48;
    TabletModeTraceLogging::ApplyLayoutOperationHelper::ApplyLayoutOperationHelper(
      (TabletModeTraceLogging::ApplyLayoutOperationHelper *)v61,
      v16,
      (struct IAppLayoutOperation **)&ppvOut);
    (*(void (__fastcall **)(CAppLayout *, _BYTE *))(*(_QWORD *)v50 + 24LL))(v50, v60);
    v19 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)v48 + 80LL))(v48);
    if ( (v19 & 0x10000) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut) >= 0 )
      {
        v21 = *((_QWORD *)this + 37);
        *(_QWORD *)&v54.left = &CAutoAppTransitionRequest::`vftable';
        *(_QWORD *)&v54.right = v21;
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
        v55 = 0;
        CAutoAppTransitionRequest::TriggerAppTransitionAnimation(
          (CAutoAppTransitionRequest *)&v54,
          v48,
          (struct IImmersiveMonitor *)ppvOut,
          v20);
        CAutoAppTransitionRequest::~CAutoAppTransitionRequest((CAutoAppTransitionRequest *)&v54);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( (v19 & 1) != 0 )
    {
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)this + 24, v18);
      v22 = TabletModePositioner::HandleFlashDetection(this, v48);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x72A,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v22);
      v24 = v50;
      Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)this + 23, v23);
      v25 = (*(__int64 (__fastcall **)(CAppLayout *, GUID *, char *))(*(_QWORD *)v24 + 176LL))(
              v24,
              &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
              (char *)this + 184);
      v4 = v25;
      if ( v25 < 0 )
      {
        v26 = 1837LL;
LABEL_27:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v26,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v25);
LABEL_63:
        TabletModeTraceLogging::ApplyLayoutOperationHelper::~ApplyLayoutOperationHelper(v61);
        goto LABEL_64;
      }
      v25 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, unsigned int *))(*(_QWORD *)v48 + 24LL))(v48, &v53);
      v4 = v25;
      if ( v25 < 0 )
      {
        v26 = 1842LL;
        goto LABEL_27;
      }
      for ( i = 0; i < v53; ++i )
      {
        v28 = v48;
        v49 = 0LL;
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v28 + 32LL))(
               v28,
               i,
               &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
               &v49) >= 0
          && ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v49 + 80LL))(v49)
           || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49)) )
        {
          v29 = v49;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
          if ( (*(int (__fastcall **)(__int64, GUID *, struct IApplicationView **))(*(_QWORD *)v29 + 32LL))(
                 v29,
                 &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                 &v51) >= 0
            && TabletModePositioner::IsControlledView(v30, v51) )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            if ( TabletModePositioner::CreateAndInitApplicationViewOperation((struct IApplicationViewOperation **)&ppvOut) >= 0 )
            {
              if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v49 + 88LL))(v49) )
              {
                v32 = (struct IApplicationViewOperation *)ppvOut;
                (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
                if ( (unsigned __int8)(v19 & 8) >> 3 )
                {
                  v57 = 0;
                  v56 = 0LL;
                  v58 = 1;
                  v59 = 1;
                  (*(void (__fastcall **)(struct IApplicationViewOperation *, __int128 *))(*(_QWORD *)v32 + 104LL))(
                    v32,
                    &v56);
                }
                *(_QWORD *)&v54.left = 0LL;
                *(_QWORD *)&v54.right = 0LL;
                (*(void (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v49 + 72LL))(v49, 0LL, &v54);
                v35 = TabletModePositioner::PositionView(
                        v34,
                        v33,
                        &v54,
                        (const struct LAYOUT_ENVIRONMENT_DETAILS *)v60,
                        v32);
                if ( v35 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x754,
                    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
                    (const char *)(unsigned int)v35);
              }
              else
              {
                IsOperableView = TabletModePositioner::IsOperableView(v31, v51);
                v32 = (struct IApplicationViewOperation *)ppvOut;
                if ( IsOperableView )
                  (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
              }
              (*(void (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)v51 + 296LL))(
                v51,
                v32);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      }
      if ( (v19 & 0x20) == 0
        && (TabletModePositioner::ShouldShowLauncher(this) || TabletModePositioner::ShouldShowSnapAssist(this)) )
      {
        v37 = TabletModePositioner::ShowLauncherOrSnapAssistInHole(this, (unsigned __int8)(v19 & 0x40) >> 6);
        if ( v37 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x771,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v37);
      }
      else if ( (v19 & 2) != 0 )
      {
        v38 = v48;
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        v39 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, void **))(*(_QWORD *)v38 + 64LL))(v38, &ppvOut);
        if ( v39 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x778,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      v40 = (*(__int64 (__fastcall **)(_QWORD, CAppLayout *))(**((_QWORD **)this + 28) + 24LL))(
              *((_QWORD *)this + 28),
              v50);
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x780,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v40);
      if ( !(*(unsigned int (__fastcall **)(CAppLayout *, CAppLayout *, __int64))(*(_QWORD *)v50 + 184LL))(
              v50,
              v52,
              3LL) )
      {
        *((_BYTE *)this + 176) = 0;
        TabletModePositioner::HandleAutoRotationLock(this);
        v41 = TabletModePositioner::NotifyAppLayoutChanged(this, v48);
        if ( v41 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x78F,
            (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
            (const char *)(unsigned int)v41);
        v42 = v50;
        v43 = v52;
        v44 = TabletModeTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v44) )
        {
          TabletModeTelemetry::Instance();
          TabletModeTelemetry::SplitViewCreated_(v45, v43, v42, v19);
        }
      }
    }
    wil::ActivityBase<0,0,5>::Stop((__int64)v61);
    v4 = 0;
    goto LABEL_63;
  }
  v4 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x6FC,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)0x8007139FLL);
  return v4;
}
