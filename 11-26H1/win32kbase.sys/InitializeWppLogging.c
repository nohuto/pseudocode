/*
 * XREFs of ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?InitializeWppRecorder@@YAJPEAPEAURECORDER_LOG__@@PEADK@Z
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionInitializeWppLogging
 *     IsCurrentSessionHostServiceSession
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall InitializeWppLogging(struct _DRIVER_OBJECT *a1)
{
  _DRIVER_OBJECT *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+30h] [rbp-28h] BYREF

  v1 = gpWin32kDriverObject;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Win32kWPP");
  if ( IsCurrentSessionHostServiceSession() )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    unk_1402ACA08 = &WPP_ThisDir_CTLGUID_Win32kbaseTraceGuid;
    unk_1402ACA10 = 0LL;
    unk_1402ACA20 = 0LL;
    unk_1402ACA28 = 1LL;
    unk_1402ACA40 = 0LL;
    unk_1402ACA48 = 0;
    WppLoadTracingSupport();
    unk_1402ACA20 = 0LL;
    WppInitKm(v1, &DestinationString);
    ConfigureParams.Size = 16;
    ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
    ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
    *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  }
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  v8 = InitializeWppRecorder((RECORDER_LOG *)(UserSessionState + 70512), "win32kbase");
  if ( v8 < 0
    || (v10 = W32GetUserSessionState(v7, v6, v9),
        v8 = InitializeWppRecorder((RECORDER_LOG *)(v10 + 20504), "win32kbase_rim"),
        v8 < 0)
    || (v8 = ApiSetEditionInitializeWppLogging((__int64)v1, (__int64)&DestinationString), v8 < 0) )
  {
    UninitializeBaseWppLog(v7, v6, v9);
  }
  return (unsigned int)v8;
}
