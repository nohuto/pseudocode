/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449C08
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180448A20 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180449858 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18004B588 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F20 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180079F78 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1804445BC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1804445BC.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18044955C (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180449B58 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  CWRLObjectWithGITSite *v7; // r15
  void **v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  volatile int *v11; // rdx
  struct IImmersiveMonitor *v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  signed int v17; // edx
  int v18; // eax
  signed int v19; // ecx
  int v20; // ebx
  int v21; // edi
  int v22; // eax
  int v23; // eax
  int v24; // eax
  void **v25; // rax
  volatile int *v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  CWRLObjectWithGITSite *v30; // rdi
  void **GITSitePtr; // rax
  volatile int *v32; // rdx
  void **v33; // rax
  struct IApplicationView **v34; // r9
  volatile int *v35; // rdx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  int v39; // eax
  CProjectionManager *v40; // rcx
  __int64 v41; // rdx
  wil::TraceLoggingProvider *v43; // rax
  ProjectionManagerTelemetry *v44; // rax
  void *ppvOut; // [rsp+30h] [rbp-49h] BYREF
  void *v46; // [rsp+38h] [rbp-41h] BYREF
  struct IImmersiveMonitor *v47; // [rsp+40h] [rbp-39h] BYREF
  __int128 v48; // [rsp+48h] [rbp-31h] BYREF
  __int64 v49; // [rsp+58h] [rbp-21h] BYREF
  CCommonApplicationViewPosition *v50; // [rsp+60h] [rbp-19h] BYREF
  int v51; // [rsp+68h] [rbp-11h] BYREF
  int v52; // [rsp+70h] [rbp-9h] BYREF
  int v53; // [rsp+74h] [rbp-5h]
  int v54; // [rsp+78h] [rbp-1h]
  int v55; // [rsp+7Ch] [rbp+3h]
  int v56; // [rsp+80h] [rbp+7h] BYREF
  int v57; // [rsp+84h] [rbp+Bh]
  int v58; // [rsp+88h] [rbp+Fh]
  int v59; // [rsp+8Ch] [rbp+13h]
  int v60; // [rsp+90h] [rbp+17h] BYREF
  int v61; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 || (int)CProjectionManager::_IsFullScreen(this, (struct IImmersiveApplication *)a2, &v51) >= 0 && v51 )
  {
    v46 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
    v30 = (CProjectionManager *)((char *)this + 24);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), (void **)&v48);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*GITSitePtr,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v46);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v48, v32);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x52C,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
      return (unsigned int)ViewForApplication;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v33 = CWRLObjectWithGITSite::_GetGITSitePtr(v30, (void **)&v48);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v33,
                           a2,
                           (struct IImmersiveApplication *)&ppvOut,
                           v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v48, v35);
    if ( ViewForApplication >= 0 )
    {
      v38 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v46 + 64LL))(
              v46,
              ppvOut,
              0LL,
              a3,
              2);
      ViewForApplication = v38;
      if ( v38 >= 0 )
      {
        v47 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        v39 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))a2->__vftable[9].Release)(
                a2,
                &v47);
        ViewForApplication = v39;
        if ( v39 >= 0 )
        {
          v39 = CProjectionManager::_ShowFullScreenView(v40, (struct IApplicationView *)ppvOut, (IUnknown *)v47);
          ViewForApplication = v39;
          if ( v39 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
            goto LABEL_67;
          }
          v41 = 1343LL;
        }
        else
        {
          v41 = 1337LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v41,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
        goto LABEL_63;
      }
      v36 = (unsigned int)v38;
      v37 = 1331LL;
    }
    else
    {
      v36 = (unsigned int)ViewForApplication;
      v37 = 1327LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v37,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v36);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_64;
  }
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  v7 = (CProjectionManager *)((char *)this + 24);
  v8 = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), (void **)&v48);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)*v8,
                         a2,
                         (struct IImmersiveApplication *)&v47,
                         v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v48, v11);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x547,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    return (unsigned int)ViewForApplication;
  }
  v46 = 0LL;
  v12 = v47;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v46);
  v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, GUID *, void **))(*(_QWORD *)v12 + 80LL))(
          v12,
          &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
          &v46);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1353LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v13);
LABEL_48:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v46);
    goto LABEL_49;
  }
  v13 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v46 + 24LL))(v46, &v52);
  ViewForApplication = v13;
  if ( v13 < 0 )
  {
    v14 = 1357LL;
    goto LABEL_10;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v15 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[9].Release)(a2, &v49);
  ViewForApplication = v15;
  if ( v15 < 0 )
  {
    v16 = 1359LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    goto LABEL_48;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v49 + 88LL))(v49, &v60);
  ViewForApplication = v15;
  if ( v15 < 0 )
  {
    v16 = 1361LL;
    goto LABEL_17;
  }
  v15 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v56);
  ViewForApplication = v15;
  if ( v15 < 0 )
  {
    v16 = 1364LL;
    goto LABEL_17;
  }
  v17 = v56 + v52 - v60;
  v18 = v56 - v60 + v54;
  v19 = v57 + v53 - v61;
  *(_QWORD *)&v48 = __PAIR64__(v19, v17);
  DWORD2(v48) = v18;
  v20 = v55 - v53;
  HIDWORD(v48) = v57 - v61 + v55;
  v21 = v18 - v17;
  if ( v18 > v58 )
  {
    DWORD2(v48) = v58;
    v17 = v58 - v21;
    if ( v56 > v58 - v21 )
      v17 = v56;
    LODWORD(v48) = v17;
  }
  if ( v17 < v56 )
  {
    v22 = v21 + v56;
    LODWORD(v48) = v56;
    if ( v58 < v21 + v56 )
      v22 = v58;
    DWORD2(v48) = v22;
  }
  if ( v57 - v61 + v55 > v59 )
  {
    HIDWORD(v48) = v59;
    v19 = v59 - v20;
    if ( v57 > v59 - v20 )
      v19 = v57;
    DWORD1(v48) = v19;
  }
  if ( v19 < v57 )
  {
    v23 = v20 + v57;
    DWORD1(v48) = v57;
    if ( v59 < v20 + v57 )
      v23 = v59;
    HIDWORD(v48) = v23;
  }
  v50 = 0LL;
  v24 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v50,
          &v48);
  ViewForApplication = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x576,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v24);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v50);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v25 = CWRLObjectWithGITSite::_GetGITSitePtr(v7, (void **)&v48);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v25,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v48, v26);
  if ( ViewForApplication < 0 )
  {
    v27 = (unsigned int)ViewForApplication;
    v28 = 1401LL;
LABEL_45:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, CCommonApplicationViewPosition *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v50,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1404LL;
LABEL_44:
    v27 = (unsigned int)v29;
    goto LABEL_45;
  }
  v29 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->__vftable[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1407LL;
    goto LABEL_44;
  }
  v29 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, CCommonApplicationViewPosition *, __int64))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v50,
          1LL);
  ViewForApplication = v29;
  if ( v29 < 0 )
  {
    v28 = 1409LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((CCommonApplicationViewPosition **)&v46);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_67:
  v43 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v43) )
  {
    v44 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(v44, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
