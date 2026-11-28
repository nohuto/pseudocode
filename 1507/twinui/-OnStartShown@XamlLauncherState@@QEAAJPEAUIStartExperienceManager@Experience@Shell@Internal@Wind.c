/*
 * XREFs of ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18000BAB0 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Expe.c)
 * Callees:
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18001AB60 (-Uncloak@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ @ 0x18001B1D0 (-OnLauncherShow@XamlLauncher@@UEAAXXZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x18001C200 (-BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?Uncloak@CStartExperienceManager@@UEAAJXZ @ 0x18001D550 (-Uncloak@CStartExperienceManager@@UEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x1801B91CC (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z @ 0x180370B30 (-ShowCortanaFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall XamlLauncherState::OnStartShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // r13d
  bool v5; // si
  __int64 (__fastcall *v6)(CStartExperienceManager *__hidden); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(CCortanaExperienceManager *); // rdi
  int v9; // eax
  XamlLauncher *v10; // rbx
  void (__fastcall *v11)(XamlLauncher *); // rdi
  unsigned int v12; // ebx
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  bool v21; // zf
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdi
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v29[40]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+180h] [rbp+80h] BYREF
  HSTRING v31; // [rsp+198h] [rbp+98h]
  int *v32; // [rsp+1A0h] [rbp+A0h]
  int v33; // [rsp+1A8h] [rbp+A8h]
  int v34; // [rsp+1ACh] [rbp+ACh]
  int *v35; // [rsp+1B0h] [rbp+B0h]
  int v36; // [rsp+1B8h] [rbp+B8h]
  int v37; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = *((_DWORD *)this + 14);
  if ( v3 == 1 )
  {
LABEL_39:
    v20 = 19;
    if ( v3 == 1 )
      v20 = 2;
    v21 = *((_BYTE *)this + 928) == 0;
    *((_DWORD *)this + 14) = v20;
    if ( v21 )
    {
      if ( !*((_BYTE *)this + 929) && !*((_BYTE *)this + 930) )
        goto LABEL_20;
    }
    else if ( !*((_BYTE *)this + 929) )
    {
      *((_BYTE *)this + 928) = 0;
      XamlLauncherState::CancelCortanaReadinessCutoff(this);
      XamlLauncherState::BeginCortanaReadinessCutoff(this);
      LOBYTE(v22) = (unsigned __int8)(*((_BYTE *)this + 252) & 4) >> 2;
      v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10), v22);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40B,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v23,
          cData);
      goto LABEL_20;
    }
    (*(void (__fastcall **)(_QWORD, struct Windows::Internal::Shell::Experience::IStartExperienceManager *, struct IInspectable *))(**((_QWORD **)this + 9) + 136LL))(
      *((_QWORD *)this + 9),
      a2,
      a3);
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v29, v24);
    v25 = *((_QWORD *)this + 9);
    *((_DWORD *)this + 14) = 16;
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 152LL))(v25);
    if ( v17 >= 0 )
      goto LABEL_50;
    v18 = 1046LL;
    goto LABEL_49;
  }
  if ( v3 <= 2 )
    goto LABEL_29;
  if ( v3 <= 4 )
    goto LABEL_4;
  if ( v3 != 15 )
  {
    if ( v3 != 18 )
    {
      if ( v3 > 19 && v3 <= 21 )
      {
LABEL_4:
        v5 = v3 == 3 || v3 == 20;
        OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v29, (__int64)a3);
        v6 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden))(**((_QWORD **)this + 9) + 152LL);
        if ( v6 == CStartExperienceManager::Uncloak )
          v7 = CStartExperienceManager::Uncloak(*((CStartExperienceManager **)this + 9));
        else
          v7 = v6(*((CStartExperienceManager **)this + 9));
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x436,
            (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v7,
            cData);
        v8 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(**((_QWORD **)this + 10) + 144LL);
        if ( v8 == CCortanaExperienceManager::Uncloak )
          v9 = CCortanaExperienceManager::Uncloak(*((CCortanaExperienceManager **)this + 10));
        else
          v9 = v8(*((CCortanaExperienceManager **)this + 10));
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x437,
            (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v9,
            cData);
        v10 = (XamlLauncher *)*((_QWORD *)this + 14);
        *((_DWORD *)this + 14) = 5;
        v11 = *(void (__fastcall **)(XamlLauncher *))(*(_QWORD *)v10 + 24LL);
        if ( v11 == XamlLauncher::OnLauncherShow )
          XamlLauncher::OnLauncherShow(v10);
        else
          v11(v10);
        if ( v5 )
          PostTaskbarMessage(0x5CBu, 1uLL, *((_QWORD *)this + 117));
        XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v29);
        if ( (unsigned int)(v3 - 20) <= 1 )
        {
          v31 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            (PCWSTR)L"StartMode=AppTransition",
            0x18u,
            0x17u);
          v19 = XamlLauncherState::ShowCortanaFromOpenStart(this, v31);
          v12 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x441,
              (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
              (const char *)(unsigned int)v19,
              cData);
            OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v29);
            goto LABEL_21;
          }
        }
        goto LABEL_19;
      }
LABEL_29:
      *((_BYTE *)this + 931) = 1;
      XamlLauncherState::CancelCortanaReadinessCutoff(this);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), 7LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
      *((_DWORD *)this + 14) = 0;
      goto LABEL_20;
    }
    goto LABEL_39;
  }
  OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v29, (__int64)a3);
  v16 = *((_QWORD *)this + 9);
  *((_DWORD *)this + 14) = 16;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 152LL))(v16);
  if ( v17 < 0 )
  {
    v18 = 1062LL;
LABEL_49:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v17,
      cData);
  }
LABEL_50:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
  XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v29);
LABEL_19:
  OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v29);
LABEL_20:
  v12 = 0;
LABEL_21:
  v13 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x200000000000uLL) )
  {
    v34 = 0;
    v37 = 0;
    v32 = &v28;
    v27 = *((_DWORD *)this + 14);
    v35 = &v27;
    v28 = v3;
    v33 = 4;
    v36 = 4;
    TlgWrite(v14, &unk_180623CA0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)&hstringHeader);
  }
  return v12;
}
