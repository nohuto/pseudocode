/*
 * XREFs of Attach @ 0x1400A25C4
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140062F00 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140024A20 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x1400A21DC (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_SL @ 0x1400A2A58 (WPP_SF_SL_ea_1400A2A58.c)
 */

int Attach()
{
  DWORD v0; // edi
  int result; // eax
  HANDLE v2; // rsi
  int v3; // eax
  char LastError; // al
  int v5; // edx
  int v6; // r8d
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG v10; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 ProcessInformation; // [rsp+70h] [rbp-90h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v16[264]; // [rsp+310h] [rbp+210h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v16);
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
    v10 = 0;
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, &v10);
    if ( v3 < 0 )
    {
      RtlNtStatusToDosError(v3);
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v8 = 19;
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
        StringCchPrintfW((unsigned __int16 *)CommandLine, 0x104uLL, L"%s -d -p %d", v16, ReturnLength);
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
          StringCchCatW((unsigned __int16 *)CommandLine, 260LL, L" -pv");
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
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v6, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v8 = 18;
    }
    WPP_SF_DD(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, v0);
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
             v0);
  }
  return result;
}
