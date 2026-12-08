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
  int v6; // eax
  PVOID v7; // rsi
  struct _EPROCESS **ProcessWin32Process; // rax
  struct _EPROCESS **v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rcx
  struct _EPROCESS **CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v15; // rdx
  ULONG v16; // eax
  _BYTE v17[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+38h] [rbp-10h]
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  v2 = (int)WindowHandle;
  v4 = 1;
  EnterSharedCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v17, v5);
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(ProcessHandle, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v7 = Object;
  if ( v6 < 0 )
  {
    v4 = 0;
    v16 = RtlNtStatusToDosError(v6);
    UserSetLastError(v16);
  }
  else
  {
    ProcessWin32Process = (struct _EPROCESS **)PsGetProcessWin32Process((__int64)Object);
    v9 = ProcessWin32Process;
    if ( ProcessWin32Process
      && *ProcessWin32Process
      && (unsigned int)IsShellProcess((__int64)ProcessWin32Process)
      && ((CurrentProcessWin32Process = (struct _EPROCESS **)PsGetCurrentProcessWin32Process(v13)) == 0LL
       || *CurrentProcessWin32Process)
      && v9 == CurrentProcessWin32Process )
    {
      LOBYTE(v15) = v2 != 0;
      ShellForegroundBoost::Apply(v9, v15);
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    if ( v7 )
    {
      ObfDereferenceObject(v7);
    }
  }
  if ( v17[0] )
  {
    v11 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return (HWND)v4;
}
