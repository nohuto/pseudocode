/*
 * XREFs of ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_Windows::Internal::Shell::Experience::ICortanaShownEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x18001AF30 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18001AF30.c)
 * Callees:
 *     ??$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18000D500 (--$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Inte.c)
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18001AB60 (-Uncloak@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18001BC34 (-ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shel.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180061C7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18007367C (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  int *v3; // r15
  _QWORD *v5; // rcx
  struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *v6; // r12
  CCortanaExperienceManager *v7; // rbx
  __int64 (__fastcall *v8)(CCortanaExperienceManager *); // rdi
  int v9; // eax
  int v10; // eax
  HWND WindowW; // rax
  LPARAM v12; // rbx
  _TP_TIMER *v13; // rdi
  DWORD LastError; // ebx
  unsigned int v15; // ebx
  int v17; // eax
  int v18; // eax
  bool v19; // r13
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  int v24; // eax
  int v25[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v26; // [rsp+30h] [rbp-D0h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v28; // [rsp+50h] [rbp-B0h]
  _QWORD v29[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  *(_QWORD *)&v25[2] = this;
  v3 = (int *)((char *)this + 56);
  v25[0] = *((_DWORD *)this + 14);
  v5 = (_QWORD *)((char *)this + 912);
  v6 = a3;
  if ( *v5 )
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v5,
      0LL);
  if ( *v3 == 1 )
    goto LABEL_21;
  if ( *v3 != 2 )
  {
    if ( *v3 == 6 )
    {
      LOBYTE(a3) = **((_DWORD **)this + 78) == 1;
      wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v29, (char *)this + 576, a3);
      v7 = (CCortanaExperienceManager *)*((_QWORD *)this + 10);
      v29[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
      v8 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)v7 + 144LL);
      if ( v8 == CCortanaExperienceManager::Uncloak )
        v9 = CCortanaExperienceManager::Uncloak(v7);
      else
        v9 = v8(v7);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x580,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v9,
          v25[0]);
      *v3 = 7;
      v10 = XamlLauncherState::ProcessCortanaShownEventArgs(this, v6);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x582,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v10,
          v25[0]);
      WindowW = hWnd;
      v12 = *((_QWORD *)this + 117);
      if ( !hWnd )
      {
        WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
        hWnd = WindowW;
      }
      PostMessageW(WindowW, 0x5CBu, 1uLL, v12);
      if ( *((_QWORD *)this + 115) )
      {
        v13 = (_TP_TIMER *)*((_QWORD *)this + 115);
        if ( v13 )
        {
          LastError = GetLastError();
          SetThreadpoolTimer(v13, 0LL, 0, 0);
          WaitForThreadpoolTimerCallbacks(v13, 1);
          CloseThreadpoolTimer(v13);
          SetLastError(LastError);
        }
        *((_QWORD *)this + 115) = 0LL;
      }
      wil::ActivityBase<1,70368744177664,5>::Stop(v29, 0LL);
      v29[0] = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
      wil::ActivityBase<1,70368744177664,5>::Destroy(v29);
      wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>(v29);
      goto LABEL_19;
    }
    if ( *v3 != 18 )
    {
      if ( *v3 != 19 )
        goto LABEL_19;
      goto LABEL_27;
    }
LABEL_21:
    v17 = 20;
    if ( *v3 == 1 )
      v17 = 3;
    *v3 = v17;
    v18 = XamlLauncherState::ProcessCortanaShownEventArgs(this, v6);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x567,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v18,
        v25[0]);
    goto LABEL_19;
  }
LABEL_27:
  OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v29, (__int64)a3);
  v19 = *v3 == 19;
  v20 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 152LL))(*((_QWORD *)this + 9));
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56F,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v20,
      v25[0]);
  v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 144LL))(*((_QWORD *)this + 10));
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x570,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v21,
      v25[0]);
  v22 = *((_QWORD *)this + 14);
  *v3 = 5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
  v23 = XamlLauncherState::ProcessCortanaShownEventArgs(this, v6);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x573,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v23,
      v25[0]);
  PostTaskbarMessage(0x5CBu, 1uLL, *((_QWORD *)this + 117));
  XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v29);
  if ( v19 )
  {
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      (PCWSTR)L"StartMode=AppTransition",
      0x18u,
      0x17u);
    v24 = XamlLauncherState::ShowCortanaFromOpenStart(this, v28);
    v15 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x578,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v24,
        v25[0]);
      OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v29);
      goto LABEL_20;
    }
  }
  OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v29);
LABEL_19:
  v15 = 0;
LABEL_20:
  v26 = 0;
  OneStartTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v25,
    v3);
  return v15;
}
