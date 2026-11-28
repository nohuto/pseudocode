/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180203730
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$QueueTask@V_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@Z @ 0x18020247C (--$QueueTask@V_lambda_521a1e56d9acd343c80ac97b6fbe52f9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_ @ 0x180202E64 (_lambda_521a1e56d9acd343c80ac97b6fbe52f9_--__lambda_521a1e56d9acd343c80ac97b6fbe52f9_.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180204098 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z @ 0x18056A518 (-ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHR.c)
 *     ?Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ @ 0x18056A73C (-Instance@ChromeControlsTelemetryImpl@@KAPEAV1@XZ.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, struct IImmersiveApplication *a2, unsigned int a3)
{
  void **GITSitePtr; // rax
  bool v7; // bl
  volatile int *v8; // rdx
  unsigned int v9; // ebx
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rcx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  struct IImmersiveApplication *v19; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IImmersiveApplication *v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 - 104), (void **)&v21);
  v7 = IUnknown_QueryService(
         (IUnknown *)*GITSitePtr,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_a0209ce0_846a_4b56_95b9_f01ffa21d4f7,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21, v8);
  if ( v7
    && (*(int (__fastcall **)(void *, struct IImmersiveApplication *, struct IImmersiveApplication **))(*(_QWORD *)ppvOut + 64LL))(
         ppvOut,
         a2,
         &v21) >= 0 )
  {
    v9 = (unsigned int)v21;
    v10 = ChromeControlsTelemetryImpl::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
    {
      ChromeControlsTelemetryImpl::Instance();
      ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v11, a2, v9, a3);
    }
  }
  v12 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 104), a2);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v14 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v22);
    v13 = v14;
    if ( v14 >= 0 )
    {
      v21 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v21);
      v18 = v22;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
      v19 = a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
      v13 = Windows::Internal::ComTaskPool::QueueTask<_lambda_521a1e56d9acd343c80ac97b6fbe52f9_>(v15, &v18);
      lambda_521a1e56d9acd343c80ac97b6fbe52f9_::__lambda_521a1e56d9acd343c80ac97b6fbe52f9_(&v18);
      if ( v13 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x5C,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}
