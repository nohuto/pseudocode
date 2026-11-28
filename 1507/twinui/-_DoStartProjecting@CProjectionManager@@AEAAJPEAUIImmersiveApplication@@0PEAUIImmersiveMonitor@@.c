/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18004B588 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1804447D4 (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804448C0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180444C58 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_28448cfd9137e957a64673039af969d6_::operator() @ 0x180444CDC (_lambda_28448cfd9137e957a64673039af969d6_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180444E54 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1804455CC (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x180446304 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180449294 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1804494D4 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804496EC (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449858 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449C08 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x18044A684 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        const WCHAR *pwsz,
        char a6,
        char a7,
        struct IProjectionContext *a8)
{
  struct ProjectionManagerTelemetry *v11; // rax
  int HMONITORFromDeviceId; // eax
  int ViewForApplication; // ebx
  __int64 v14; // rdx
  wil::TraceLoggingProvider *v15; // rax
  ProjectionManagerTelemetry *v16; // rax
  __int64 v17; // rdi
  wil::TraceLoggingProvider *v18; // rax
  ProjectionManagerTelemetry *v19; // rax
  struct IImmersiveApplication *v20; // rdi
  wil::TraceLoggingProvider *v21; // rax
  ProjectionManagerTelemetry *v22; // rax
  void **GITSitePtr; // rax
  struct IApplicationView **v24; // r9
  volatile int *v25; // rdx
  struct IImmersiveMonitor *v26; // rdi
  int v27; // eax
  int v28; // ebx
  int Monitor; // eax
  __int64 v30; // rdx
  wil::TraceLoggingProvider *v31; // rax
  ProjectionManagerTelemetry *v32; // rax
  int PrimaryMonitor; // eax
  __int64 v34; // rdx
  __int64 *v35; // rcx
  char v36; // bl
  int v37; // eax
  __int64 v38; // rdx
  __int64 *v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  wil::TraceLoggingProvider *v42; // rax
  ProjectionManagerTelemetry *v43; // rax
  int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rdx
  int v47; // eax
  struct IImmersiveMonitor *v49; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v50; // [rsp+48h] [rbp-B8h] BYREF
  HMONITOR v51; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v52; // [rsp+58h] [rbp-A8h] BYREF
  int CachedScreenMode; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveMonitor *v54; // [rsp+68h] [rbp-98h] BYREF
  struct IImmersiveApplication *v55; // [rsp+70h] [rbp-90h] BYREF
  struct IProjectionContext *v56; // [rsp+78h] [rbp-88h] BYREF
  __int128 v57; // [rsp+80h] [rbp-80h]
  struct IProjectionContext **v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+98h] [rbp-68h] BYREF
  struct IProjectionContext **v60; // [rsp+A8h] [rbp-58h]
  char v61; // [rsp+B0h] [rbp-50h]
  volatile signed __int32 *v62[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v56 = a8;
  v52 = a3;
  v11 = ProjectionManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v62,
    *((_QWORD *)v11 + 1),
    (__int64)"_DoStartProjectingActivity");
  v62[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v62,
    a2,
    (struct IImmersiveApplication *)v52,
    a4,
    pwsz,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v56 + 88LL))(v56, a2);
  v54 = 0LL;
  if ( !pwsz )
    goto LABEL_11;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId((const unsigned __int16 *)pwsz, &v51);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    v15 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v15) )
    {
      v16 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v16,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v17 = *(_QWORD *)(a1 + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    HMONITORFromDeviceId = (*(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 48LL))(
                             v17,
                             v51,
                             &v54);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v14 = 930LL;
      goto LABEL_8;
    }
    v18 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
    {
      v19 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v19,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v20 = 0LL;
    v55 = 0LL;
    if ( !v52 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
    if ( (int)CProjectingAppList::GetAndRemove((RTL_SRWLOCK *)(a1 + 168), (struct IImmersiveApplication *)v52, &v55) >= 0 )
    {
      v20 = v55;
      if ( !(unsigned int)SHIsSameObject(v55, a2) )
        goto LABEL_24;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
LABEL_23:
      v20 = v55;
LABEL_24:
      *((_QWORD *)&v57 + 1) = a1;
      *(_QWORD *)&v57 = &v52;
      v61 = 1;
      v58 = &v56;
      v60 = &v56;
      v59 = v57;
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
      v28 = CachedScreenMode;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>((__int64)v62);
      if ( v28 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - i"
                                                                               "n multi-mon extend mode");
        v50 = 0LL;
        if ( v52 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))v52->__vftable[9].Release)(
                      v52,
                      &v50);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v30 = 983LL;
LABEL_66:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v30,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
            goto LABEL_67;
          }
          Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v50 + 56LL))(
                      v50,
                      &CachedScreenMode);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v30 = 984LL;
            goto LABEL_66;
          }
          if ( !CachedScreenMode )
          {
            v31 = ProjectionManagerTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v31) )
            {
              v32 = ProjectionManagerTelemetry::Instance();
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v32,
                L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
            }
            v49 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
            PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v49);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v34 = 989LL;
LABEL_37:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)v34,
                (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (const char *)(unsigned int)PrimaryMonitor);
              v35 = (__int64 *)&v49;
LABEL_61:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
LABEL_67:
              v39 = (__int64 *)&v50;
LABEL_68:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v39);
LABEL_73:
              v61 = 0;
              lambda_28448cfd9137e957a64673039af969d6_::operator()((__int64)&v59);
              goto LABEL_94;
            }
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                               (CProjectionManager *)a1,
                               (struct IImmersiveApplication *)v52,
                               v49,
                               0);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v34 = 990LL;
              goto LABEL_37;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v49);
            v50 = v49;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)&v50, (__int64)a4);
        }
        if ( !v54 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay == nullptr");
          if ( (a6 & 2) == 0 )
            goto LABEL_49;
          v49 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                             a2,
                             &v49);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v34 = 1009LL;
            goto LABEL_37;
          }
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v49 + 56LL))(
                             v49,
                             &CachedScreenMode);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v34 = 1010LL;
            goto LABEL_37;
          }
          v36 = -(CachedScreenMode != 0);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          if ( (v36 & 1) != 0 )
          {
LABEL_49:
            Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v50, 1);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v30 = 1019LL;
              goto LABEL_66;
            }
          }
          else
          {
            Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v30 = 1023LL;
              goto LABEL_66;
            }
          }
          goto LABEL_63;
        }
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay != nullptr");
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        v37 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, HMONITOR *))(*(_QWORD *)a2 + 232LL))(a2, &v51);
        ViewForApplication = v37;
        if ( v37 >= 0 )
        {
          v37 = (*(__int64 (__fastcall **)(HMONITOR, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v51 + 96LL))(
                  v51,
                  v54,
                  &v49);
          ViewForApplication = v37;
          if ( v37 >= 0 )
          {
            if ( (_DWORD)v49 )
            {
              v37 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
              ViewForApplication = v37;
              if ( v37 < 0 )
              {
                v38 = 1038LL;
                goto LABEL_60;
              }
            }
            else
            {
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecti"
                                                                                     "ng - specifiedTargetDisplay move vi"
                                                                                     "ew to the target display");
              v37 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v54, 1);
              ViewForApplication = v37;
              if ( v37 < 0 )
              {
                v38 = 1043LL;
                goto LABEL_60;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_63:
            if ( v52 )
            {
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecti"
                                                                                     "ng - pGlomAnchor != nullptr => Stea"
                                                                                     "lForegroundActivateGlom");
              Monitor = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 248) + 24LL))(
                          *(_QWORD *)(a1 + 248),
                          v52);
              ViewForApplication = Monitor;
              if ( Monitor < 0 )
              {
                v30 = 1051LL;
                goto LABEL_66;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
            goto LABEL_70;
          }
          v38 = 1034LL;
        }
        else
        {
          v38 = 1032LL;
        }
LABEL_60:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v38,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v37);
        v35 = (__int64 *)&v51;
        goto LABEL_61;
      }
      v42 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v42) )
      {
        v43 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(v43, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( v54 )
      {
        v51 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        v44 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, HMONITOR *))(*(_QWORD *)a2 + 232LL))(a2, &v51);
        ViewForApplication = v44;
        if ( v44 < 0 )
        {
          v45 = (unsigned int)v44;
          v46 = 1062LL;
LABEL_83:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v46,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)v45);
          v39 = (__int64 *)&v51;
          goto LABEL_68;
        }
        v47 = (*(__int64 (__fastcall **)(HMONITOR, struct IImmersiveMonitor *, struct IImmersiveMonitor **))(*(_QWORD *)v51 + 96LL))(
                v51,
                v54,
                &v49);
        ViewForApplication = v47;
        if ( v47 < 0 )
        {
          v45 = (unsigned int)v47;
          v46 = 1064LL;
          goto LABEL_83;
        }
        if ( !(_DWORD)v49 )
        {
          ViewForApplication = -2147023728;
          v46 = 1065LL;
          v45 = 2147943568LL;
          goto LABEL_83;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      }
      v40 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
      ViewForApplication = v40;
      if ( v40 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v40 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 248) + 24LL))(
                      *(_QWORD *)(a1 + 248),
                      a2),
              ViewForApplication = v40,
              v40 >= 0) )
        {
LABEL_70:
          v40 = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 168), v56);
          ViewForApplication = v40;
          if ( v40 >= 0 )
          {
            if ( v20 && v52 )
              (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IUnknown *))(**(_QWORD **)(a1 + 248)
                                                                                                + 56LL))(
                *(_QWORD *)(a1 + 248),
                v20,
                v52);
            wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v62, 0);
            ViewForApplication = 0;
            goto LABEL_94;
          }
          v41 = 1078LL;
          goto LABEL_72;
        }
        v41 = 1073LL;
      }
      else
      {
        v41 = 1069LL;
      }
LABEL_72:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v41,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v40);
      goto LABEL_73;
    }
    v21 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v21) )
    {
      v22 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v22,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 + 24), (void **)&v51);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*GITSitePtr,
                           v52,
                           (struct IImmersiveApplication *)&v49,
                           v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v51, v25);
    if ( ViewForApplication >= 0 )
    {
      v50 = 0LL;
      v26 = v49;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v50);
      v27 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v26 + 80LL))(
              v26,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v50);
      ViewForApplication = v27;
      if ( v27 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveMonitor *))(*(_QWORD *)v56 + 104LL))(
          v56,
          v50);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v50);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3BB,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v27);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&v50);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B8,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
LABEL_94:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v55);
    goto LABEL_95;
  }
  v14 = 927LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)HMONITORFromDeviceId);
LABEL_95:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity(v62);
  return (unsigned int)ViewForApplication;
}
