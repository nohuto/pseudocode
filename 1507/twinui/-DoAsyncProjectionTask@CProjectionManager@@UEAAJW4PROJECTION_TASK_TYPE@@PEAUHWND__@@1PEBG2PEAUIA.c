/*
 * XREFs of ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIProjectionManager@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAppSwitcherNotification@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057BD0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_180057BD0.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1800F72F0 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444220 (--$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804448C0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444940 (_lambda_65e747bbf5ace63318f6164edc5040ba_--_lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba__0 @ 0x1804449E0 (_lambda_65e747bbf5ace63318f6164edc5040ba_--_lambda_65e747bbf5ace63318f6164edc5040ba__0.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444BF0 (_lambda_65e747bbf5ace63318f6164edc5040ba_--__lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18044607C (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x18044A5E4 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 */

__int64 __fastcall CProjectionManager::DoAsyncProjectionTask(
        __int64 a1,
        unsigned int a2,
        RTL_SRWLOCK *a3,
        HWND a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        struct IAsyncCallback *a7)
{
  wil::TraceLoggingProvider *v11; // rax
  ProjectionManagerTelemetry *v12; // rax
  struct ProjectionManagerTelemetry *v13; // rax
  int v14; // ebx
  volatile int *v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  void **GITSitePtr; // rax
  volatile int *v19; // rdx
  wil::TraceLoggingProvider *v20; // rax
  ProjectionManagerTelemetry *v21; // rax
  volatile int *v22; // rdx
  volatile int *v23; // rdx
  volatile int *v24; // rdx
  __int64 (__fastcall *v25)(__int64, volatile int *); // rsi
  unsigned int v26; // r14d
  __int64 v27; // r8
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32[4]; // [rsp+58h] [rbp-A8h] BYREF
  HWND v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34[3]; // [rsp+70h] [rbp-90h] BYREF
  char v35; // [rsp+88h] [rbp-78h]
  __int64 v36[3]; // [rsp+90h] [rbp-70h] BYREF
  char v37; // [rsp+A8h] [rbp-58h]
  __int64 v38[12]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v39[96]; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int32 *v40[40]; // [rsp+170h] [rbp+70h] BYREF

  v31 = a3;
  v32[0] = a2;
  v33 = a4;
  v11 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    v12 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v12,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
  }
  v13 = ProjectionManagerTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v40,
    *((_QWORD *)v13 + 1),
    (__int64)"DoProjectionTaskActivity");
  v40[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::DoProjectionTaskActivity *)v40,
    a2,
    (HWND)a3,
    a4,
    a5,
    a6);
  CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&SRWLock, (RTL_SRWLOCK *)(a1 + 40));
  v14 = 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    v14 = -2147024891;
  }
  else
  {
    if ( *(struct IAsyncCallback **)(a1 + 48) != a7 )
    {
      ppvOut = a7;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppvOut);
      ppvOut = *(void **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a7;
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&ppvOut, v15);
    }
    *(_BYTE *)(a1 + 56) = 1;
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( v14 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::DoAsyncProjectionTask - th"
                                                                           "ere is a pending task; the current call will fail");
  }
  else
  {
    SRWLock = (PSRWLOCK)(a1 - 104);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&SRWLock);
    v16 = 0;
    memset(v36, 0, sizeof(v36));
    v37 = 0;
    if ( a5 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v36,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = 0;
    }
    else
    {
      v14 = 0;
    }
    if ( v14 >= 0 )
    {
      memset(v34, 0, sizeof(v34));
      v35 = 0;
      if ( a6 )
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v34,
                (__int64)a6,
                0xFFFFFFFFFFFFFFFFuLL);
      v14 = v16;
      if ( v16 >= 0 )
      {
        lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba__0(
          (__int64)v38,
          &SRWLock,
          v32,
          &v31,
          &v33,
          v36,
          v34);
        v17 = lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_(
                (__int64)v39,
                (__int64)v38);
        Microsoft::WRL::Callback<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_>((__int64 *)&SRWLock, v17);
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 80), (void **)&v31);
        v14 = IUnknown_QueryService(
                (IUnknown *)*GITSitePtr,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                &ppvOut);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v31, v19);
        if ( v14 < 0
          || (v14 = (*(__int64 (__fastcall **)(void *, PSRWLOCK))(*(_QWORD *)ppvOut + 136LL))(ppvOut, SRWLock), v14 < 0) )
        {
          v20 = ProjectionManagerTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
          {
            v21 = ProjectionManagerTelemetry::Instance();
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v21,
              L"CProjectionManager::DoAsyncProjectionTask - Failed to add delayed operation: 0x%x",
              (unsigned int)v14);
          }
          CAutoSRWExclusiveLock::CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v31, (RTL_SRWLOCK *)(a1 + 40));
          *(_BYTE *)(a1 + 56) = 0;
          Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)(a1 + 48), v22);
          ReleaseSRWLockExclusive(v31);
          v14 = -2147418113;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((char **)&SRWLock, v23);
        lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_(v38);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v34);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    if ( a1 != 104 )
    {
      v25 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)(a1 - 104) + 16LL);
      if ( v25 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IProjectionManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          a1 - 104,
          v24);
      else
        ((void (__fastcall *)(__int64))v25)(a1 - 104);
    }
  }
  if ( v14 < 0 && a7 )
    CProjectionManager::_s_NotifyCallback(a7, v14);
  if ( !a2 )
  {
    v27 = 1LL;
    goto LABEL_37;
  }
  v26 = a2 - 1;
  if ( !v26 )
  {
    v27 = 2LL;
    goto LABEL_37;
  }
  if ( v26 == 1 )
  {
    v27 = 4LL;
LABEL_37:
    WinSqmSetDWORD(0LL, 11973LL, v27);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v40, v14);
  v40[0] = (volatile signed __int32 *)&ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v40);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v40);
  return (unsigned int)v14;
}
