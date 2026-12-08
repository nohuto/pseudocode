/*
 * XREFs of ExGetWakeTimerList
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KeQueryTimerDueTime
 *     KeReleaseSpinLock
 *     PoStoreDiagnosticContext
 */

__int64 __fastcall ExGetWakeTimerList(_QWORD *a1, _DWORD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  struct _KTHREAD *CurrentThread; // rsi
  SIZE_T v4; // rdi
  _DWORD *v5; // r15
  _QWORD *v6; // rbp
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 *i; // rbx
  __int64 v11; // rcx
  void *v12; // r14
  int v13; // ebx
  char *Pool2; // rax
  __int64 *v15; // r15
  unsigned __int64 v16; // rbp
  char *v17; // rsi
  unsigned __int64 v18; // r13
  KIRQL v19; // al
  int v20; // ecx
  __int64 TimerDueTime; // rax
  char *v22; // rsi
  struct _KTHREAD *v24; // [rsp+20h] [rbp-68h]
  __int64 v25; // [rsp+28h] [rbp-60h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  unsigned __int64 NewIrql; // [rsp+A0h] [rbp+18h] BYREF
  int v30; // [rsp+A8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  v24 = CurrentThread;
  v5 = a2;
  v6 = a1;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL, 0LL, v2);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v7, (struct _KTHREAD *)&ExpWakeTimerLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  for ( i = (__int64 *)ExpWakeTimerList; i != &ExpWakeTimerList; i = (__int64 *)*i )
  {
    v11 = *(i - 1);
    if ( v11 )
    {
      NewIrql = 0LL;
      PoStoreDiagnosticContext(v11, 0LL, &NewIrql);
      v4 = (NewIrql + 31 + v4) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v4 > 0xFFFFFFFF )
      {
        v12 = 0LL;
        v13 = -1073741789;
        goto LABEL_31;
      }
    }
  }
  if ( !v4 )
  {
    v4 = 64LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, 'sLkW');
  v12 = Pool2;
  if ( Pool2 )
  {
    v15 = (__int64 *)ExpWakeTimerList;
    v13 = 0;
    v16 = 0LL;
    v17 = Pool2;
    v18 = v4;
    while ( v15 != &ExpWakeTimerList )
    {
      if ( v18 < 0x40 )
      {
        goto LABEL_27;
      }
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v15 - 25);
      v20 = *((_DWORD *)v15 - 6);
      LOBYTE(NewIrql) = v19;
      TimerDueTime = *(v15 - 1);
      v26 = TimerDueTime;
      v30 = v20;
      if ( TimerDueTime )
      {
        TimerDueTime = KeQueryTimerDueTime((__int64)(v15 - 33));
      }
      v25 = TimerDueTime;
      KeReleaseSpinLock((PKSPIN_LOCK)v15 - 25, NewIrql);
      if ( v25 )
      {
        *((_QWORD *)v17 + 1) = v25 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_DWORD *)v17 + 4) = v30;
        NewIrql = v18 - 24;
        v13 = PoStoreDiagnosticContext(v26, (unsigned __int64 *)v17 + 3, &NewIrql);
        if ( v13 < 0 )
        {
          goto LABEL_30;
        }
        v16 = (NewIrql + 31) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v18 < v16 )
        {
LABEL_27:
          v13 = -1073741789;
          goto LABEL_30;
        }
        v18 -= v16;
        *(_QWORD *)v17 = v16;
        v17 += v16;
      }
      v15 = (__int64 *)*v15;
    }
    v22 = &v17[-v16];
    *(_QWORD *)v22 = 0LL;
    if ( !v16 )
    {
      *((_QWORD *)v22 + 1) = 0LL;
    }
LABEL_30:
    CurrentThread = v24;
    v5 = a2;
    v6 = a1;
  }
  else
  {
    v13 = -1073741670;
  }
LABEL_31:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v13 >= 0 )
  {
    *v6 = v12;
    *v5 = v4;
  }
  else if ( v12 )
  {
    ExFreePoolWithTag(v12, 'sLkW');
  }
  return (unsigned int)v13;
}
