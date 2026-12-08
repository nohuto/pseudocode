/*
 * XREFs of xxxConsoleControl
 * Callers:
 *     NtUserConsoleControl
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     _IsTopLevelWindow
 *     LockThreadByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall xxxConsoleControl(int a1, struct _CONSOLE_PROCESS_INFO *a2, int a3)
{
  unsigned int v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  PEPROCESS *ProcessInfo; // r14
  void *Flags; // rcx
  PEPROCESS ThreadProcess; // rax
  __int64 v21; // r9
  unsigned __int64 v22; // rdi
  PETHREAD v23; // rcx
  void *v24; // rcx
  char v25; // r15
  NTSTATUS v26; // eax
  PETHREAD v27; // r12
  int ProcessSessionId; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v30; // rdx
  __int64 v31; // r14
  char v32; // r13
  int v33; // ebx
  __int64 UserSessionState; // rax
  char v35; // r13
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int v39; // eax
  _BYTE v41[80]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v42[128]; // [rsp+A0h] [rbp-29h] BYREF
  PETHREAD Thread; // [rsp+148h] [rbp+7Fh] BYREF

  v5 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    if ( a3 != 8 )
    {
      return (unsigned int)-1073741811;
    }
    return (unsigned int)xxxUserNotifyConsoleApplication(a2, (__int64)a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5527);
    v39 = -1073741637;
    if ( a3 != 24 )
    {
      return (unsigned int)-1073741811;
    }
    return v39;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a3 == 24 )
    {
      xxxSetConsoleCaretInfo((struct _CONSOLE_CARET_INFO *)a2);
      return v5;
    }
    return (unsigned int)-1073741811;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 == 16 )
    {
      v38 = ValidateHwnd((__int64)*a2);
      if ( v38 )
      {
        *(_DWORD *)(*(_QWORD *)(v38 + 16) + 916LL) = a2[1].ProcessID;
        return v5;
      }
    }
    return (unsigned int)-1073741811;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( a3 == 16 )
    {
      v24 = (void *)*a2;
      v25 = 1;
      Thread = 0LL;
      v26 = ObReferenceObjectByHandle(v24, 0x200u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Thread, 0LL);
      v27 = Thread;
      v5 = v26;
      if ( v26 < 0 )
      {
        return v5;
      }
      ProcessSessionId = PsGetProcessSessionIdEx((__int64)Thread);
      if ( ProcessSessionId == (unsigned int)W32GetCurrentWin32kSessionId() )
      {
        ProcessWin32Process = PsGetProcessWin32Process((__int64)v27);
        v31 = ProcessWin32Process;
        if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
        {
          if ( a2[1].ProcessID )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v25 = 0;
            }
            v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v33 = *(_DWORD *)(ProcessWin32Process + 56);
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v25,
                v32,
                *(void **)(UserSessionState + 70528),
                4u,
                2u,
                0x1Fu,
                (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
                v33);
            }
            *(_DWORD *)(v31 + 12) |= 0x4080000u;
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v25 = 0;
            }
            v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v36 = *(_DWORD *)(ProcessWin32Process + 56);
              v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v25,
                v35,
                *(void **)(v37 + 70528),
                4u,
                2u,
                0x20u,
                (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
                v36);
            }
            *(_DWORD *)(v31 + 12) &= 0xFBF7FFFF;
          }
        }
        else
        {
          v5 = -1073741816;
        }
      }
      else
      {
        v5 = -1073741811;
      }
      v23 = v27;
      goto LABEL_28;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10 != 1 )
  {
    return (unsigned int)-1073741821;
  }
  v5 = -1073741811;
  if ( a3 == 16 )
  {
    v5 = -1073741790;
    v11 = ValidateHwnd((__int64)*a2);
    v13 = v11;
    if ( v11 )
    {
      v14 = *(_QWORD *)(v11 + 40);
      if ( *(char *)(v14 + 19) >= 0 && (*(_BYTE *)(v14 + 18) & 4) == 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
        v17 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v17 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v13 + 16) + 456LL) == v17 )
        {
          CLockProcessByPid::CLockProcessByPid((__int64)v41, (int)a2[1].ProcessID, 0, v16, 1);
          ProcessInfo = (PEPROCESS *)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v41);
          CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v41);
          if ( ProcessInfo )
          {
            Flags = (void *)a2[1].Flags;
            Thread = 0LL;
            if ( (int)LockThreadByClientId(Flags, &Thread) >= 0 )
            {
              ThreadProcess = PsGetThreadProcess(Thread);
              if ( ThreadProcess && ThreadProcess == *ProcessInfo )
              {
                if ( (*(_DWORD *)(v13 + 380) & 0x8000000) != 0 )
                {
                  CLockProcessByPid::CLockProcessByPid((__int64)v42, *(int *)(*(_QWORD *)(v13 + 40) + 332LL), 0, v21, 1);
                  v22 = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v42);
                  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v42);
                  if ( v22 )
                  {
                    tagWND::DwsUnlinkProcess(v13, v22, 1LL);
                  }
                }
                if ( *(PEPROCESS **)(*(_QWORD *)(v13 + 16) + 456LL) != ProcessInfo && IsTopLevelWindow(v13) )
                {
                  tagWND::DwsLinkProcess(v13, (__int64)ProcessInfo, 1LL);
                }
                v5 = 0;
                *(_DWORD *)(*(_QWORD *)(v13 + 40) + 328LL) = a2[1].Flags;
                *(_DWORD *)(*(_QWORD *)(v13 + 40) + 332LL) = a2[1].ProcessID;
              }
              v23 = Thread;
LABEL_28:
              ObfDereferenceObject(v23);
            }
          }
        }
      }
    }
  }
  return v5;
}
