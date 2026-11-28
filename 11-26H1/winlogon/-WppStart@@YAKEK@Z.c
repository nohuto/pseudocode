/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x1400313E0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140062F00 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x140040E94 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     WppQueryLogger @ 0x140051A88 (WppQueryLogger.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x14006305C (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rbx
  char v5; // r12
  bool v6; // r14
  unsigned __int32 v7; // edi
  unsigned int v8; // eax
  char v9; // si
  __int64 Logger; // rax
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  int v13; // eax
  unsigned __int64 v14; // r15
  __int64 v15; // r14
  TRACEHANDLE v16; // rcx
  __int16 SystemInformation; // [rsp+44h] [rbp-A4h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-A0h] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-90h] BYREF
  DWORD Type; // [rsp+5Ch] [rbp-8Ch] BYREF
  HKEY hKey; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-80h] BYREF
  __int64 v25; // [rsp+70h] [rbp-78h]
  WCHAR *v26; // [rsp+78h] [rbp-70h]
  __int64 v27; // [rsp+80h] [rbp-68h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+88h] [rbp-60h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v5 = 0;
  v6 = 0;
  *(_DWORD *)Data = 0;
  v25 = 259LL;
  v24 = 0LL;
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  SystemInformation = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || NtCurrentPeb()->BeingDebugged )
    v5 = 1;
  hKey = 0LL;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    Type = 0;
    cbData = 4;
    v7 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    v6 = v7 == 0;
  }
  if ( !a1 )
  {
    if ( s_WppManualOverride )
    {
LABEL_10:
      v9 = 1;
      goto LABEL_11;
    }
    if ( !v6 )
      goto LABEL_47;
    v8 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data == s_WppControlLevel )
      goto LABEL_47;
LABEL_9:
    s_WppControlLevel = v8;
    goto LABEL_10;
  }
  if ( s_WppManualOverride )
    goto LABEL_10;
  if ( v6 )
  {
    v8 = *(_DWORD *)Data;
    goto LABEL_9;
  }
  if ( a2 )
  {
    s_WppControlLevel = a2;
    goto LABEL_10;
  }
  if ( !v5 )
    goto LABEL_47;
  s_WppControlLevel = 4;
  v9 = 0;
LABEL_11:
  Logger = WppQueryLogger();
  if ( !s_WppLogger )
    s_WppLogger = Logger;
  v11 = 14LL;
  v27 = 14LL;
  v12 = s_WppLogFileName;
  v26 = s_WppLogFileName;
  v13 = 0;
  while ( v11 && *v12 )
  {
    v26 = ++v12;
    v27 = --v11;
  }
  if ( !v11 )
    v13 = -2147024809;
  if ( v13 < 0 )
    v25 = 0LL;
  else
    v25 = 14 - v11;
  if ( v13 < 0 )
  {
    v25 = 0LL;
    goto LABEL_47;
  }
  if ( (int)StringCchLengthW((const unsigned __int16 *)s_WppLogSessionName, 0xAuLL, &v24) >= 0 )
  {
    v14 = v24;
    v24 = (unsigned int)(2 * v24 + 122);
    v15 = v25;
    v7 = WppGrowBuf((void **)&Properties, v24 + 2 * (v25 + 1));
    v4 = Properties;
    if ( !v7 )
    {
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v14 + v15) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v15 + 1, (unsigned __int16 *)s_WppLogFileName);
      }
      v4->LoggerNameOffset = 2 * v15 + 122;
      StringCchCopyW(
        (unsigned __int16 *)((char *)v4 + (unsigned int)(2 * v15 + 122)),
        v14 + 1,
        (unsigned __int16 *)s_WppLogSessionName);
      if ( v9 && v5 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v16 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
          goto LABEL_44;
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v16 = s_WppLogger;
LABEL_44:
      if ( v16 )
      {
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(v16, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BEDF0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BEE00, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        memset(&EnableParameters, 0, sizeof(EnableParameters));
        EnableParameters.Version = 1;
        EnableTraceEx2(s_WppLogger, &stru_1400BEDE0, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
        v7 = 0;
      }
      else
      {
        v7 = 13;
      }
    }
  }
LABEL_47:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
