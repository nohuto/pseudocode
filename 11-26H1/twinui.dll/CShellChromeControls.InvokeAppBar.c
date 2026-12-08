/*
 * XREFs of ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z
 *     ?ChromeControlsInvokeAppBar_@ChromeControlsTelemetryImpl@@QEBAXPEAUIImmersiveApplication@@HW4CHROME_CONTROLS_SOURCE@@@Z
 *     ?get@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QEAAPEAVChromeControlsTelemetryImpl@@P6AXXZ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ChromeControlsTelemetryImpl@@SA_NE_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___
 */

__int64 __fastcall CShellChromeControls::InvokeAppBar(__int64 a1, __int64 *a2, int a3)
{
  IUnknown **v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(__int64 *, __int64 *); // rbx
  int v16; // eax
  volatile signed __int32 **v17; // rax
  __int64 v18; // rbx
  volatile signed __int32 *v19; // rcx
  DWORD CurrentThreadId; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v26; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  volatile signed __int32 *v28; // [rsp+80h] [rbp+20h] BYREF
  __int64 v29; // [rsp+98h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v6 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 136), &v28);
  v7 = (unsigned int)IUnknown_QueryService(
                       *v6,
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       &ppvOut) >> 31;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v28);
  if ( (unsigned __int8)v7 != 1 )
  {
    LODWORD(v28) = 0;
    if ( (*(int (__fastcall **)(void *, __int64 *, volatile signed __int32 **))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           a2,
           &v28) >= 0 )
    {
      v9 = (int)v28;
      if ( ChromeControlsTelemetryImpl::IsEnabled(v8) )
      {
        wil::details::static_lazy<ChromeControlsTelemetryImpl>::get(
          v10,
          (void (__cdecl *)())_lambda_e67574827254f63e989f24f4081bc649_::_lambda_invoker_cdecl_);
        ChromeControlsTelemetryImpl::ChromeControlsInvokeAppBar_(v11, a2, v9, a3);
      }
    }
  }
  v12 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), (struct IUnknown *)a2);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v14 = *a2;
    v29 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v14 + 232);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
    v16 = v15(a2, &v29);
    v13 = v16;
    if ( v16 >= 0 )
    {
      v23 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v25 = v29;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
      v26 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79690678234388dbbd2dbd17fce70e44_____lambda_79690678234388dbbd2dbd17fce70e44___(
              &v28,
              &v25);
      v18 = (__int64)*v17;
      *v17 = 0LL;
      v19 = v28;
      v24 = v18;
      if ( v28 )
      {
        v28 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v19);
      }
      CurrentThreadId = GetCurrentThreadId();
      v13 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v18, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      lambda_82ff5c0de56be9a203c7c0f87bfa8e01_::__lambda_82ff5c0de56be9a203c7c0f87bfa8e01_(&v25);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v12);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v13;
}
