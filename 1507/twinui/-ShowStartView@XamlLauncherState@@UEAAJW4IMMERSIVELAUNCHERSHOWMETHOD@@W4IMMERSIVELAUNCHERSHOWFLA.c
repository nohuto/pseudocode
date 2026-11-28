/*
 * XREFs of ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B460
 * Callers:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B2E0 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x180068E40 (-OnMessage@XamlLauncherState@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??$ShowStartView@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z @ 0x1800126F4 (--$ShowStartView@AEBW4InternalState@XamlLauncherState@@AEAW412@@OneStartTelemetry@@SAXAEBW4Inter.c)
 *     ??1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x180012EB0 (--1LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ @ 0x180012F14 (-StartActivity@LauncherInvokeActivity@OneStartTelemetry@@QEAAXXZ.c)
 *     ??4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180012FD8 (--4LauncherInvokeActivity@OneStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180013058 (-IncrementExpectedStopCount@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x18001C200 (-BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x18001C29C (-BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ @ 0x1800617F0 (--0LauncherInvokeActivity@OneStartTelemetry@@QEAA@XZ.c)
 *     ?Instance@OneStartTelemetry@@KAPEAV1@XZ @ 0x180065928 (-Instance@OneStartTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$StartShowDelayedDueToReadiness@AEBW4IMMERSIVELAUNCHERSHOWMETHOD@@AEBW4IMMERSIVELAUNCHERSHOWFLAGS@@@OneStartTelemetry@@SAXAEBW4IMMERSIVELAUNCHERSHOWMETHOD@@AEBW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18036F62C (--$StartShowDelayedDueToReadiness@AEBW4IMMERSIVELAUNCHERSHOWMETHOD@@AEBW4IMMERSIVELAUNCHERSHOWFL.c)
 */

__int64 __fastcall XamlLauncherState::ShowStartView(__int64 a1, unsigned int a2, int a3)
{
  bool v3; // zf
  __int64 v7; // r13
  int v8; // ecx
  char v9; // si
  int v10; // ecx
  bool v11; // cf
  struct OneStartTelemetry *v12; // rax
  __int64 v13; // rdi
  int v14; // r15d
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  unsigned int v22; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h]
  char v26; // [rsp+48h] [rbp-B8h]
  _QWORD v27[40]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v28[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v3 = *(_BYTE *)(a1 + 916) == 0;
  v22 = a2;
  v23 = a3;
  if ( v3 )
  {
    OneStartTelemetry::StartShowDelayedDueToReadiness<enum IMMERSIVELAUNCHERSHOWMETHOD const &,enum IMMERSIVELAUNCHERSHOWFLAGS const &>(
      &v22,
      &v23);
    *(_DWORD *)(a1 + 936) = a2;
    *(_DWORD *)(a1 + 940) = a3;
    *(_BYTE *)(a1 + 944) = 1;
    return 0LL;
  }
  *(_BYTE *)(a1 + 914) = 0;
  v7 = a1 - 16;
  v8 = *(_DWORD *)(a1 + 40);
  v9 = 1;
  v24 = v8;
  v25 = a1 - 16;
  if ( v8 )
  {
    v10 = v8 - 6;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        *(_DWORD *)(a1 + 40) = 4;
        v9 = 0;
      }
      goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
  }
  v11 = *(_BYTE *)(a1 + 913) != 0;
  *(_BYTE *)(a1 + 915) = 0;
  *(_DWORD *)(a1 + 40) = v11 ? 15 : 1;
LABEL_9:
  OneStartTelemetry::LauncherInvokeActivity::LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v28);
  LOBYTE(v21) = 0;
  if ( **(_DWORD **)(a1 + 288) != 1 )
  {
    v12 = OneStartTelemetry::Instance();
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      v27,
      *((_QWORD *)v12 + 1),
      "LauncherInvokeActivity");
    v27[0] = &OneStartTelemetry::LauncherInvokeActivity::`vftable';
    OneStartTelemetry::LauncherInvokeActivity::StartActivity((OneStartTelemetry::LauncherInvokeActivity *)v27);
    OneStartTelemetry::LauncherInvokeActivity::operator=((__int64)v28, (__int64)v27);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v27);
    if ( *(_DWORD *)v28[6] != 1 )
      __fastfail(7u);
    wil::ActivityBase<1,70368744177664,5>::IncrementExpectedStopCount((__int64)v28);
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v27,
      v28);
    v27[0] = &OneStartTelemetry::LauncherInvokeActivity::`vftable';
    OneStartTelemetry::LauncherInvokeActivity::operator=(a1 + 240, (__int64)v27);
    OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v27);
    LOBYTE(v21) = 1;
  }
  if ( v9 )
    XamlLauncherState::BeginCortanaReadinessCutoff((PVOID)(a1 - 16));
  XamlLauncherState::BeginStartTelemetryTimeout((PVOID)(a1 - 16));
  v13 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 236) = a3;
  v14 = a3 & 4;
  *(_DWORD *)(a1 + 232) = a2;
  LOBYTE(v15) = *(_BYTE *)(a1 + 913);
  LOBYTE(v16) = v14 != 0;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, v16, v15, a2);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v17,
      v21);
  if ( !*(_BYTE *)(a1 + 913) )
  {
    LOBYTE(v18) = v14 != 0;
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 72LL))(*(_QWORD *)(a1 + 64), v18);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B6,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v19,
        v21);
      *(_BYTE *)(a1 + 912) = 1;
    }
  }
  if ( (_BYTE)v21 )
    wil::ActivityBase<1,70368744177664,5>::Stop(v28, 0LL);
  OneStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((OneStartTelemetry::LauncherInvokeActivity *)v28);
  v26 = 0;
  OneStartTelemetry::ShowStartView<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v24,
    (int *)(v7 + 56));
  return 0LL;
}
