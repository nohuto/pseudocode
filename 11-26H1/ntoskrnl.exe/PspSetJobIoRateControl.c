/*
 * XREFs of PspSetJobIoRateControl
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTracePsIoRateControl
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     PspIoRateControlInfoIsAnySet
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 *     PspJobIoRateControlDisable
 *     PspLockJobAndRootExclusive
 *     PspSetJobIoAttribution
 *     PspSetJobIoRateControlForVolume
 *     PspUnlockJobAndRootExclusive
 */

__int64 __fastcall PspSetJobIoRateControl(unsigned __int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 *v8; // r14
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // esi
  _EX_RUNDOWN_REF *v15; // r10
  char v16; // al
  int v17; // eax
  unsigned __int64 v19[9]; // [rsp+30h] [rbp-48h] BYREF
  char v20; // [rsp+90h] [rbp+18h] BYREF
  char v21; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0LL;
  v19[0] = 0LL;
  v20 = 0;
  CurrentThread = KeGetCurrentThread();
  v21 = 0;
  --CurrentThread->KernelApcDisable;
  v8 = (unsigned __int64 *)(a1 + 1744);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 1744, 0LL, 0LL, a4);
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
  if ( (*(_DWORD *)(a2 + 36) & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 1672) )
    {
      v4 = *(_QWORD *)(a1 + 1672);
    }
    v12 = PspJobIoRateControlDisable((_EX_RUNDOWN_REF *)a1);
LABEL_25:
    v14 = 0;
    if ( !v12 )
    {
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  PspLockJobAndRootExclusive(a1, (__int64)CurrentThread);
  LOBYTE(v13) = 1;
  v14 = PspSetJobIoAttribution((_QWORD *)a1, v13, 0, 1u);
  if ( v14 >= 0 )
  {
    PspUnlockJobAndRootExclusive(a1, (__int64)CurrentThread);
    if ( *(_QWORD *)(a2 + 24) )
    {
      v17 = PspSetJobIoRateControlForVolume(a1, (_QWORD *)a2, &v20, &v21, v19);
      v4 = v19[0];
      v14 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_26;
      }
      v16 = v21;
    }
    else
    {
      if ( !PspIoRateControlInfoIsAnySet((_QWORD *)a2) )
      {
        if ( !*(_QWORD *)(a1 + 1672) )
        {
          v14 = 0;
LABEL_26:
          PspLockJobAndRootExclusive(a1, (__int64)CurrentThread);
          PspSetJobIoAttribution((_QWORD *)a1, 0LL, 0, v12);
          goto LABEL_27;
        }
        v4 = *(_QWORD *)(a1 + 1672);
        PspIoRateEntryDeactivate(v15);
        v16 = 0;
LABEL_19:
        v12 = 2;
LABEL_20:
        if ( v16 )
        {
          --v12;
        }
        goto LABEL_25;
      }
      v14 = PspIoRateEntryActivate(v15, a1, a2, &v20);
      if ( v14 < 0 )
      {
        goto LABEL_26;
      }
      v4 = *(_QWORD *)(a1 + 1672);
      v16 = 1;
    }
    if ( !v20 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_27:
  PspUnlockJobAndRootExclusive(a1, (__int64)CurrentThread);
LABEL_28:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  EtwTracePsIoRateControl(*(_DWORD *)(a1 + 1468), a2, v4, v14);
  return (unsigned int)v14;
}
