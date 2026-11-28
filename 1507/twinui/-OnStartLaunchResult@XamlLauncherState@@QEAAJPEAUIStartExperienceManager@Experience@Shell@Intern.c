/*
 * XREFs of ?OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x180068B30
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x18005E100 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_18005E100.c)
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180063918 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncherState::OnStartLaunchResult(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        int a3)
{
  int v3; // r15d
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v17; // [rsp+1A0h] [rbp+A0h]
  int v18; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1ACh] [rbp+ACh]
  int *v20; // [rsp+1B0h] [rbp+B0h]
  int v21; // [rsp+1B8h] [rbp+B8h]
  int v22; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v3 = *((_DWORD *)this + 14);
  if ( a3 < 0 )
  {
    SetExistingEvent(L"ShellStartReadyEvent");
    v10 = *((_DWORD *)this + 14);
    if ( v10 != 1 )
    {
      if ( v10 <= 2 )
        goto LABEL_2;
      if ( v10 > 4 )
      {
        if ( v10 == 15 )
        {
          *((_DWORD *)this + 14) = 0;
LABEL_15:
          OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v15, v9);
          XamlLauncherState::CompleteStartShowTelemetry(
            this,
            a3,
            (struct OneStartTelemetry::LauncherInvokeActivity *)v15);
          OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v15);
          goto LABEL_2;
        }
        if ( v10 != 18 && (v10 <= 19 || v10 > 21) )
          goto LABEL_2;
      }
    }
    v11 = *((_QWORD *)this + 10);
    *((_DWORD *)this + 14) = 0;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 88LL))(v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x534,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v12);
    goto LABEL_15;
  }
LABEL_2:
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v17 = &v14;
    v13 = *((_DWORD *)this + 14);
    v20 = &v13;
    v14 = v3;
    v18 = 4;
    v21 = 4;
    TlgWrite(v7, &unk_180623987, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
