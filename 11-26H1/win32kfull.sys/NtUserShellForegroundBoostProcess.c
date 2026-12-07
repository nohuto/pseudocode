/*
 * XREFs of NtUserShellForegroundBoostProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Apply@ShellForegroundBoost@@YAXPEAUtagPROCESSINFO@@_N@Z
 *     IsShellProcess
 *     UserSetLastError
 */

HWND NtUserShellForegroundBoostProcess(HANDLE ProcessHandle, HWND WindowHandle)
{
  int v2; // ebp
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  PVOID v9; // rsi
  struct _EPROCESS **ProcessWin32Process; // rax
  struct _EPROCESS **v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rcx
  struct _EPROCESS **CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v17; // rdx
  __int64 v18; // r8
  ULONG v19; // eax
  _BYTE v20[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v21; // [rsp+38h] [rbp-10h]
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  v2 = (int)WindowHandle;
  v4 = 1;
  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v20, v5, v6, v7);
  Object = 0LL;
  v8 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v9 = Object;
  if ( v8 < 0 )
  {
    v4 = 0;
    v19 = RtlNtStatusToDosError(v8);
    UserSetLastError(v19);
  }
  else
  {
    ProcessWin32Process = (struct _EPROCESS **)PsGetProcessWin32Process((__int64)Object);
    v11 = ProcessWin32Process;
    if ( ProcessWin32Process
      && *ProcessWin32Process
      && (unsigned int)IsShellProcess((__int64)ProcessWin32Process)
      && ((CurrentProcessWin32Process = (struct _EPROCESS **)PsGetCurrentProcessWin32Process(v15)) == 0LL
       || *CurrentProcessWin32Process)
      && v11 == CurrentProcessWin32Process )
    {
      LOBYTE(v17) = v2 != 0;
      ShellForegroundBoost::Apply(v11, v17, v18);
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
  }
  if ( v20[0] )
  {
    v13 = v21;
    --*(_DWORD *)(v21 + 28);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return (HWND)v4;
}
