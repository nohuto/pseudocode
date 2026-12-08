/*
 * XREFs of ExQueryHandleExceptionsPermanency
 * Callers:
 *     NtClose
 *     NtQueryInformationProcess
 *     ObCloseHandle
 *     ObpCloseHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExQueryHandleExceptionsPermanency(__int64 a1, _BYTE *a2, bool *a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  bool v12; // bl
  __int64 v13; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a1 + 56);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 56, 0LL, 0LL, v3);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  v12 = 1;
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v13 = *(_QWORD *)(a1 + 96);
  if ( v13 )
  {
    *a2 = 1;
    v12 = (*(_DWORD *)(v13 + 8) & 8) != 0;
  }
  else if ( (*(_BYTE *)(a1 + 44) & 2) != 0 )
  {
    *a2 = 1;
  }
  else
  {
    *a2 = 0;
    v12 = 0;
  }
  *a3 = v12;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
