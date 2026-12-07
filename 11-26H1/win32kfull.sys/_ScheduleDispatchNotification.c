/*
 * XREFs of _ScheduleDispatchNotification
 * Callers:
 *     NtUserScheduleDispatchNotification
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall ScheduleDispatchNotification(struct tagWND *a1)
{
  __int64 v1; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rbx

  v1 = *((_QWORD *)a1 + 2);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(v1 + 456) == v4 )
  {
    if ( (struct tagTHREADINFO *)v1 == PtiCurrent()
      || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                            (v4 + 304) & -(__int64)(v4 != 0),
                            *(_QWORD *)(v1 + 464),
                            0LL) )
    {
      return (unsigned int)PostEventMessageEx(
                             (struct tagTHREADINFO *)v1,
                             *(struct tagQ **)(v1 + 464),
                             9LL,
                             a1,
                             0x60u,
                             0LL,
                             0LL,
                             0LL) != 0
           ? 2
           : 0;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    UserSetLastError(5);
    return 0LL;
  }
}
