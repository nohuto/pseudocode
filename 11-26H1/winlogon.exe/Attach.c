/*
 * XREFs of Attach
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z
 * Callees:
 *     ?FoundDebugger@@YAHPEAGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_SL
 */

int Attach()
{
  DWORD v0; // edi
  int result; // eax
  HANDLE v2; // rsi
  int v3; // eax
  DWORD LastError; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  ULONG v7; // eax
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  ULONG v12; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 ProcessInformation; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v18[264]; // [rsp+310h] [rbp+210h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v18);
  if ( !result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_d(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               0xEu,
               (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
               v0);
    }
    return result;
  }
  v2 = OpenProcess(0x400u, 0, v0);
  if ( v2 )
  {
    v12 = 0;
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, &v12);
    if ( v3 < 0 )
    {
      v7 = RtlNtStatusToDosError(v3);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v9 = 19;
    }
    else
    {
      TokenHandle = 0LL;
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
        StartupInfo.cb = 104;
        LODWORD(ReturnLength) = v0;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        StringCchPrintfW(CommandLine, 0x104uLL, L"%s -d -p %d", v18, ReturnLength);
        if ( ProcessInformation )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
              v0);
          }
          StringCchCatW(CommandLine, 260LL, L" -pv");
        }
        if ( CreateProcessAsUserW(
               TokenHandle,
               0LL,
               CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &lpProcessInformation) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
          }
          CloseHandle(lpProcessInformation.hThread);
          CloseHandle(lpProcessInformation.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(ReturnLengtha) = LastError;
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v6, (const char *)CommandLine, ReturnLengtha);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      v7 = GetLastError();
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v9 = 18;
    }
    LODWORD(ReturnLength) = v7;
    WPP_SF_DD(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, v0, ReturnLength);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_DD(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             0x14u,
             (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
             v0,
             result);
  }
  return result;
}
