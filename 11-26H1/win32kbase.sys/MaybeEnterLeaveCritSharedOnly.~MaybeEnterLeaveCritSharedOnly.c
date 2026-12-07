/*
 * XREFs of ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 * Callers:
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserEnumDisplaySettings
 *     NtUserGetDisplayConfigBufferSizes
 *     NtUserQueryDisplayConfig
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     UpdateDirtyVisRgnTrackers
 */

void __fastcall MaybeEnterLeaveCritSharedOnly::~MaybeEnterLeaveCritSharedOnly(
        MaybeEnterLeaveCritSharedOnly *this,
        __int64 a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int *CurrentThreadWin32Thread; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int Count; // eax

  if ( *(_BYTE *)this )
  {
    UserSessionState = W32GetUserSessionState(this, a2, a3);
    v6 = UserSessionState;
    v7 = *(unsigned int *)(UserSessionState + 70248);
    if ( (_DWORD)v7 )
    {
      KeReleaseSemaphore(*(PRKSEMAPHORE *)(UserSessionState + 70240), 0, v7, 0);
      *(_DWORD *)(v6 + 70248) = 0;
    }
    v8 = W32GetUserSessionState(v5, v4, v7);
    CurrentThreadWin32Thread = (unsigned int *)PsGetCurrentThreadWin32Thread(v10, v9);
    v12 = CurrentThreadWin32Thread[6];
    LOBYTE(v12) = v12 & 0xC;
    if ( (_BYTE)v12 == 8 )
    {
      UpdateDirtyVisRgnTrackers(v12);
      *(_DWORD *)(v8 + 20956) = 0;
      *(_QWORD *)(v8 + 20936) = 0LL;
      DestroyExclusiveUserCritDeferredUnlockList(v8 + 20856, v13, v14);
      *(_QWORD *)(v8 + 16) = 0LL;
    }
    if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
    {
      *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1764LL) = 0;
    }
    Count = AtomicExecutionCheck::GetCount();
    if ( Count )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    EtwTraceReleaseUserCrit();
    CurrentThreadWin32Thread[6] &= 0xFFFFFFF1;
    if ( (CurrentThreadWin32Thread[6] & 0x10) != 0 )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
    }
    ExReleaseFastResource(*(_QWORD *)v8, (__int64)(CurrentThreadWin32Thread + 8));
    KeLeaveCriticalRegion();
  }
}
