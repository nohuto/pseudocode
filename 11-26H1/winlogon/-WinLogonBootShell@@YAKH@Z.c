/*
 * XREFs of ?WinLogonBootShell@@YAKH@Z @ 0x140093A08
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TerminateUmfdHost @ 0x140051E94 (TerminateUmfdHost.c)
 *     LaunchUmfdHostWithCurrentToken @ 0x140053018 (LaunchUmfdHostWithCurrentToken.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140059220 (IsDwmpStartWinlogonMouseThreadPresent.c)
 */

__int64 __fastcall WinLogonBootShell(int a1)
{
  BOOL v2; // ebx
  NTSTATUS v3; // edi
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // edi
  int v7; // r14d
  int started; // eax
  __int64 result; // rax
  HANDLE EventW; // rax
  DWORD ExitCode; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ReturnLength; // [rsp+54h] [rbp-ACh] BYREF
  int DataBuffer; // [rsp+58h] [rbp-A8h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  _DWORD SystemInformation[8]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR ApplicationName[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  memset_0(ApplicationName, 0, 0x208uLL);
  *(_QWORD *)&StartupInfo.cb = 104LL;
  ExitCode = 0;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  StartupInfo.lpDesktop = (LPWSTR)L"Default";
  ReturnLength = 0;
  StartupInfo.lpReserved = 0LL;
  memset(&StartupInfo.lpTitle, 0, 80);
  v2 = a1 != 0;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = NtQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, &ReturnLength);
  if ( v3 >= 0 )
  {
    if ( (SystemInformation[6] & 1) != 0
      && (int)StringCchCopyW((unsigned __int16 *)ApplicationName, 0x104uLL, L"bootim.exe") >= 0 )
    {
      if ( CreateProcessW(ApplicationName, 0LL, 0LL, 0LL, 0, 0x400u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        v6 = 0;
        if ( !a1 )
        {
          CSession::SwitchDesktop((__int64)qword_1400E08B0, 2, 0LL, 0, 0);
          v2 = 1;
        }
        v7 = LaunchUmfdHostWithCurrentToken();
        if ( !a1 && IsDwmpStartWinlogonMouseThreadPresent() )
        {
          started = DwmpStartWinlogonMouseThread();
          if ( started >= 0 )
            v6 = 1;
          else
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8B4,
              (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\winlogon.cxx",
              (const char *)(unsigned int)started);
        }
        WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
        GetExitCodeProcess(ProcessInformation.hProcess, &ExitCode);
        CloseHandle(ProcessInformation.hThread);
        CloseHandle(ProcessInformation.hProcess);
        if ( v6 )
          DwmpShutdownWinlogonMouseThread();
        if ( v7 )
          TerminateUmfdHost(1);
      }
      else
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          v5 = 60;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v5 = 59;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v3);
    }
  }
  result = ExitCode;
  if ( ExitCode != 3010 && ExitCode != 641 )
  {
    WinSqmSetDWORD(0LL, 10742LL);
    result = 0LL;
    ExitCode = 0;
  }
  if ( !(_DWORD)result )
  {
    EventW = CreateEventW(0LL, 1, 0, L"Global\\BootShellComplete");
    if ( EventW )
    {
      SetEvent(EventW);
      if ( v2 )
        CSession::SwitchDesktop((__int64)qword_1400E08B0, 0, 0LL, 0, 0);
      return 0LL;
    }
    result = 14LL;
    ExitCode = 14;
  }
  if ( (_DWORD)result == 3010 || (_DWORD)result == 641 )
  {
    DataBuffer = 1;
    RtlSetSystemBootStatus(RtlBsdItemBootGood, &DataBuffer, 4u, 0LL);
    return ExitCode;
  }
  return result;
}
