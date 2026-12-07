/*
 * XREFs of W32GetCurrentThreadCrossSessionCheck
 * Callers:
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     GreGetDeviceCaps
 * Callees:
 *     <none>
 */

__int64 W32GetCurrentThreadCrossSessionCheck()
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 ThreadWin32Thread; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(v2, v1),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && (ThreadWin32Thread = PsGetThreadWin32Thread((__int64)CurrentThread)) != 0 )
  {
    return *(_QWORD *)ThreadWin32Thread;
  }
  else
  {
    return 0LL;
  }
}
