/*
 * XREFs of ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x18001C398
 * Callers:
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x180068E40 (-OnMessage@XamlLauncherState@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$OnSessionBecameIdle@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1800127B8 (--$OnSessionBecameIdle@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW.c)
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x180012EDC (-TransferToCurrentThread@LauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x18001BDB4 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@OneStartTelemetr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x1801B91A8 (-CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@OneStartTele.c)
 *     ??1CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1801BC55C (--1CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x1801BC588 (-TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA-AV12@XZ.c)
 *     ?LauncherCancelledDueToLock@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x18036FDCC (-LauncherCancelledDueToLock@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnSessionBecameIdle(XamlLauncherState *this, __int64 a2, __int64 a3)
{
  int *v3; // r14
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  int v11[4]; // [rsp+20h] [rbp-E0h] BYREF
  char v12; // [rsp+30h] [rbp-D0h]
  _QWORD v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)&v11[2] = this;
  v3 = (int *)((char *)this + 56);
  v11[0] = *((_DWORD *)this + 14);
  if ( v11[0] <= 0 )
    goto LABEL_2;
  if ( v11[0] <= 4 )
    goto LABEL_8;
  if ( v11[0] != 6 )
  {
    if ( v11[0] != 15 && (v11[0] <= 17 || v11[0] > 21) )
      goto LABEL_2;
LABEL_8:
    OneStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread((__int64)this + 256, v13, a3);
    OneStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToLock((OneStartTelemetry::LauncherInvokeActivity *)v13);
    v6 = *((_QWORD *)this + 9);
    *v3 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, 7LL);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13A,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v7,
        v11[0]);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 88LL))(*((_QWORD *)this + 10));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x13B,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v8,
        v11[0]);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct OneStartTelemetry::LauncherInvokeActivity *)v13);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v13);
    goto LABEL_2;
  }
  OneStartTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread((char *)this + 576, v13);
  v9 = *((_QWORD *)this + 10);
  *v3 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x145,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v10,
      v11[0]);
  XamlLauncherState::CompleteCortanaTelemetry(this, (struct OneStartTelemetry::CortanaLauncherInvokeActivity *)v13);
  OneStartTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((OneStartTelemetry::CortanaLauncherInvokeActivity *)v13);
LABEL_2:
  v12 = 0;
  OneStartTelemetry::OnSessionBecameIdle<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v11,
    v3);
  return 0LL;
}
