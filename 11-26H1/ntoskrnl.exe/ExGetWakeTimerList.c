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
  struct _KTHREAD *CurrentThread; // rsi
  SIZE_T v3; // rdi
  _DWORD *v4; // r15
  _QWORD *v5; // rbp
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rbx
  __int64 *i; // rbx
  __int64 v10; // rcx
  void *v11; // r14
  int v12; // ebx
  char *Pool2; // rax
  __int64 *v14; // r15
  unsigned __int64 v15; // rbp
  char *v16; // rsi
  unsigned __int64 v17; // r13
  KIRQL v18; // al
  int v19; // ecx
  __int64 TimerDueTime; // rax
  char *v21; // rsi
  struct _KTHREAD *v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h]
  unsigned __int64 NewIrql; // [rsp+A0h] [rbp+18h] BYREF
  int v29; // [rsp+A8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  v23 = CurrentThread;
  v4 = a2;
  v5 = a1;
  --CurrentThread->KernelApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpWakeTimerLock, 0LL);
  v8 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, v6, (struct _KTHREAD *)&ExpWakeTimerLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = (__int64 *)ExpWakeTimerList; i != &ExpWakeTimerList; i = (__int64 *)*i )
  {
    v10 = *(i - 1);
    if ( v10 )
    {
      NewIrql = 0LL;
      PoStoreDiagnosticContext(v10, 0LL, &NewIrql);
      v3 = (NewIrql + 31 + v3) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v3 > 0xFFFFFFFF )
      {
        v11 = 0LL;
        v12 = -1073741789;
        goto LABEL_31;
      }
    }
  }
  if ( !v3 )
  {
    v3 = 64LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v3, 'sLkW');
  v11 = Pool2;
  if ( Pool2 )
  {
    v14 = (__int64 *)ExpWakeTimerList;
    v12 = 0;
    v15 = 0LL;
    v16 = Pool2;
    v17 = v3;
    while ( v14 != &ExpWakeTimerList )
    {
      if ( v17 < 0x40 )
      {
        goto LABEL_27;
      }
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v14 - 25);
      v19 = *((_DWORD *)v14 - 6);
      LOBYTE(NewIrql) = v18;
      TimerDueTime = *(v14 - 1);
      v25 = TimerDueTime;
      v29 = v19;
      if ( TimerDueTime )
      {
        TimerDueTime = KeQueryTimerDueTime((__int64)(v14 - 33));
      }
      v24 = TimerDueTime;
      KeReleaseSpinLock((PKSPIN_LOCK)v14 - 25, NewIrql);
      if ( v24 )
      {
        *((_QWORD *)v16 + 1) = v24 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_DWORD *)v16 + 4) = v29;
        NewIrql = v17 - 24;
        v12 = PoStoreDiagnosticContext(v25, (unsigned __int64 *)v16 + 3, &NewIrql);
        if ( v12 < 0 )
        {
          goto LABEL_30;
        }
        v15 = (NewIrql + 31) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v17 < v15 )
        {
LABEL_27:
          v12 = -1073741789;
          goto LABEL_30;
        }
        v17 -= v15;
        *(_QWORD *)v16 = v15;
        v16 += v15;
      }
      v14 = (__int64 *)*v14;
    }
    v21 = &v16[-v15];
    *(_QWORD *)v21 = 0LL;
    if ( !v15 )
    {
      *((_QWORD *)v21 + 1) = 0LL;
    }
LABEL_30:
    CurrentThread = v23;
    v4 = a2;
    v5 = a1;
  }
  else
  {
    v12 = -1073741670;
  }
LABEL_31:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v12 >= 0 )
  {
    *v5 = v11;
    *v4 = v3;
  }
  else if ( v11 )
  {
    ExFreePoolWithTag(v11, 'sLkW');
  }
  return (unsigned int)v12;
}
