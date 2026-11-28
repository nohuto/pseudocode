/*
 * XREFs of ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803707C8
 * Callers:
 *     ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z @ 0x1800B6640 (-OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@In.c)
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x18036FF90 (-OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ.c)
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370170 (-OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Inter.c)
 *     ?OnStartFailedToGetForeground@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370790 (-OnStartFailedToGetForeground@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@She.c)
 * Callees:
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$OnStartFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x18036F358 (--$OnStartFailedToGetForeground@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x18036FD5C (-LauncherCancelledDueToForeground@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartFailedToGetForegroundImpl(XamlLauncherState *this)
{
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r8
  const struct _TlgProvider_t *v4; // rcx
  int *v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  _QWORD v12[40]; // [rsp+38h] [rbp-D0h] BYREF
  int pData; // [rsp+178h] [rbp+70h] BYREF
  XamlLauncherState *v14; // [rsp+180h] [rbp+78h]
  char v15; // [rsp+188h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)OneStartTelemetry::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x200000000000uLL) )
    TlgWrite(v4, &unk_180623E4C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v14 = this;
  v5 = (int *)((char *)this + 56);
  pData = *((_DWORD *)this + 14);
  if ( pData == 15 )
  {
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v12, v3);
    OneStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((OneStartTelemetry::LauncherInvokeActivity *)v12);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v12);
    v9 = *((_QWORD *)this + 9);
    *v5 = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 72LL))(v9, 7LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4EE,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v10);
      OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v12);
      goto LABEL_12;
    }
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v12);
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  if ( pData != 16 )
    goto LABEL_11;
  v6 = *((_QWORD *)this + 9);
  *v5 = 17;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, 7LL);
  v8 = v7;
  if ( v7 >= 0 )
    goto LABEL_11;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4F5,
    (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v7);
LABEL_12:
  v15 = 0;
  OneStartTelemetry::OnStartFailedToGetForeground<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &pData,
    v5);
  return v8;
}
