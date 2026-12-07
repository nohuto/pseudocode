/*
 * XREFs of ??$GrepReleaseLockValidate@$06@@YAXXZ
 * Callers:
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     GreAddBitmapD3DDirtyRgn
 *     GreGetDxSharedSurface
 *     GreSfmGetDirtyRgn
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

void GrepReleaseLockValidate<7>()
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v1; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  v1 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v1 = *ThreadWin32Thread;
    }
  }
  v3 = v1 + 8;
  v4 = -v1;
  v5 = (_QWORD *)(v3 & -(__int64)(v4 != 0));
  if ( v5 )
  {
    if ( (*(_BYTE *)((v3 & -(__int64)(v4 != 0)) + 0xF))-- == 1 )
    {
      *v5 &= ~0x80uLL;
    }
    if ( !*v5 )
    {
      GrepOnAllLocksReleased();
    }
  }
}
