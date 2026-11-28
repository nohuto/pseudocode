/*
 * XREFs of ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x18058418C
 * Callers:
 *     ShellExecuteRegApp @ 0x180584728 (ShellExecuteRegApp.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180064494 (McTemplateU0z_EventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_SetJobCompletionPort@@YAPEAXPEAX@Z @ 0x180584108 (-_SetJobCompletionPort@@YAPEAXPEAX@Z.c)
 *     IUnknown_WaitForSteadyState @ 0x180584618 (IUnknown_WaitForSteadyState.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x180584690 (McTemplateU0qz_EventWriteTransfer.c)
 */

__int64 __fastcall _ShellExecuteRegAppWithJobObject(const wchar_t *a1, char a2)
{
  HANDLE JobObjectW; // rsi
  signed int Error; // ebx
  __int64 v6; // rcx
  UINT SystemDirectoryW; // r14d
  void *v8; // rdi
  HANDLE v9; // r14
  HWND v10; // rcx
  __int64 v11; // rcx
  DWORD ProcessId; // eax
  __int64 v13; // rcx
  DWORD ThreadId; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR CommandLine[520]; // [rsp+2F0h] [rbp+1F0h] BYREF

  JobObjectW = CreateJobObjectW(0LL, 0LL);
  if ( JobObjectW || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    SystemDirectoryW = GetSystemDirectoryW(Buffer, 0x104u);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
      McTemplateU0z_EventWriteTransfer(v6, (__int64)&ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Start, a1);
    Error = -2147467259;
    if ( SystemDirectoryW - 1 > 0x102 )
      goto LABEL_28;
    if ( PathCchAppend(Buffer, 0x104uLL, L"RunDLL32.EXE") < 0 )
      goto LABEL_28;
    if ( (int)StringCchPrintfW(CommandLine, 0x208uLL, L"RunDLL32.EXE Shell32.DLL,ShellExec_RunDLL ?0x%X?%s", 1024LL, a1) < 0 )
      goto LABEL_28;
    *(_QWORD *)&StartupInfo.cb = 104LL;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( !CreateProcessW(Buffer, CommandLine, 0LL, 0LL, 0, 4u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_28;
    }
    if ( AssignProcessToJobObject(JobObjectW, ProcessInformation.hProcess) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_26:
        TerminateProcess(ProcessInformation.hProcess, 5u);
LABEL_27:
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
LABEL_28:
        CloseHandle(JobObjectW);
        return (unsigned int)Error;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      v8 = _SetJobCompletionPort(JobObjectW);
      if ( v8 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        ThreadId = 0;
        v9 = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)_JobObjectWaitingThreadProc, v8, 0, &ThreadId);
        if ( v9 )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
LABEL_20:
            CloseHandle(v8);
            goto LABEL_23;
          }
        }
        ResumeThread(ProcessInformation.hThread);
        SHProcessMessagesUntilEvent(v10, v9, 0xFFFFFFFF);
        CloseHandle(v9);
        goto LABEL_20;
      }
    }
    else
    {
      ResumeThread(ProcessInformation.hThread);
      if ( (a2 & 0x40) != 0 )
        IUnknown_WaitForSteadyState(v11, ProcessInformation.hProcess);
    }
LABEL_23:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x2000) != 0 )
    {
      ProcessId = GetProcessId(ProcessInformation.hProcess);
      McTemplateU0qz_EventWriteTransfer(v13, &ShellTraceId_Explorer_ExecutingFromRunKeyAsJob_Stop, ProcessId, a1);
    }
    if ( Error >= 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
  return (unsigned int)Error;
}
