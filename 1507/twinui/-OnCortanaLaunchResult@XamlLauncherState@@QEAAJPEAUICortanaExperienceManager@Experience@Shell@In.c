/*
 * XREFs of ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x1800B6640
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_int__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_int__::_2_::ComObject::Invoke @ 0x1800B6540 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_1800B6540.c)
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
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x1801B91CC (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ??$StartRunningWithoutCortana@AEAJ@OneStartTelemetry@@SAXAEAJ@Z @ 0x18036F5A4 (--$StartRunningWithoutCortana@AEAJ@OneStartTelemetry@@SAXAEAJ@Z.c)
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803707C8 (-OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaLaunchResult(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        int a3)
{
  int v3; // r14d
  char v5; // cl
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  int v11; // eax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v15[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+180h] [rbp+80h] BYREF
  int *v17; // [rsp+1A0h] [rbp+A0h]
  int v18; // [rsp+1A8h] [rbp+A8h]
  int v19; // [rsp+1ACh] [rbp+ACh]
  int *v20; // [rsp+1B0h] [rbp+B0h]
  int v21; // [rsp+1B8h] [rbp+B8h]
  int v22; // [rsp+1BCh] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = *((_DWORD *)this + 14);
  v5 = 0;
  v13 = a3;
  if ( a3 == -2147009295 || a3 == -2144927148 )
    v5 = 1;
  *((_BYTE *)this + 929) = v5;
  *((_BYTE *)this + 930) = a3 < 0;
  if ( v5 || a3 < 0 )
  {
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    SetExistingEvent(L"ShellSearchReadyEvent");
    OneStartTelemetry::StartRunningWithoutCortana<long &>(&v13);
    if ( *((_DWORD *)this + 14) == 2 || *((_DWORD *)this + 14) == 19 )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 136LL))(*((_QWORD *)this + 9)) >= 0
        || (*((_BYTE *)this + 252) & 4) != 0 )
      {
        OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v15, v9);
        v10 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 14) = 16;
        v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 152LL))(v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7A0,
            (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v11);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
        XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v15);
        OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v15);
      }
      else
      {
        *((_DWORD *)this + 14) = 15;
        XamlLauncherState::OnStartFailedToGetForegroundImpl(this);
      }
    }
    else if ( *((_DWORD *)this + 14) == 6 )
    {
      *((_DWORD *)this + 14) = 0;
    }
  }
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v17 = &v14;
    v12 = *((_DWORD *)this + 14);
    v20 = &v12;
    v14 = v3;
    v18 = 4;
    v21 = 4;
    TlgWrite(v7, &unk_1806237E3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
