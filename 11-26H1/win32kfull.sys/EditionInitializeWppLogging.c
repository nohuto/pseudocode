/*
 * XREFs of EditionInitializeWppLogging
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     IsCurrentSessionHostServiceSession
 *     W32GetCurrentWin32kSessionId
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall EditionInitializeWppLogging(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  __int64 v4; // rdx
  const char *v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  int v10; // edx
  int v11; // ecx
  NTSTATUS v12; // ebx
  __int64 v13; // r8
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+20h] [rbp-50h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+30h] [rbp-40h] BYREF

  if ( IsCurrentSessionHostServiceSession() )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    unk_1403B1038 = &WPP_ThisDir_CTLGUID_Win32kFullTraceGuid;
    unk_1403B1040 = &qword_1403B1080;
    unk_1403B1088 = &WPP_ThisDir_CTLGUID_GreTraceGuid;
    unk_1403B1050 = 0LL;
    unk_1403B1058 = 1LL;
    unk_1403B1070 = 0LL;
    unk_1403B1078 = 0;
    qword_1403B1080 = 0LL;
    unk_1403B1090 = 0LL;
    unk_1403B10A0 = 0LL;
    unk_1403B10A8 = 1LL;
    unk_1403B10C0 = 0LL;
    unk_1403B10C8 = 0;
    WppLoadTracingSupport();
    unk_1403B1050 = 0LL;
    WppInitKm(DrvObj, RegPath);
    ConfigureParams.Size = 16;
    ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
    ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
    *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  }
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.TotalBufferSize = 1024;
  memset(CreateParams.LogIdentifier, 0, 24);
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  RtlStringCchCopyA(CreateParams.LogIdentifier, v4, v5);
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 512;
  CreateParams.LogIdentifierAppendValue = (unsigned int)W32GetCurrentWin32kSessionId();
  CreateParams.LogIdentifierAppendValueSet = 1;
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  v12 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(UserSessionState + 70528));
  if ( v12 < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v11, v10, v13) + 70528) = 0LL;
  }
  return (unsigned int)v12;
}
