/*
 * XREFs of ?ReleaseLock@GrePushLock@@QEBAXXZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreValidateVisrgn
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall GrePushLock::ReleaseLock(PULONG_PTR PushLock)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v3; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v5; // rax
  __int64 v6; // rsi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v5 = v3 + 8;
  v6 = -v3;
  if ( (v5 & -(__int64)(v6 != 0)) != 0 && (*(_BYTE *)((v5 & -(__int64)(v6 != 0)) + 0x1E))-- == 1 )
  {
    *(_QWORD *)(v5 & -(__int64)(v6 != 0)) &= ~0x2000000000uLL;
  }
  if ( PsGetCurrentThreadId() == (HANDLE)PushLock[1] )
  {
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(PushLock, 0);
  }
  KeLeaveCriticalRegion();
}
