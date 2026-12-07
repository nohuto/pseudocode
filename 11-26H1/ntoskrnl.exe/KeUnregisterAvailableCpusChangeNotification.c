/*
 * XREFs of KeUnregisterAvailableCpusChangeNotification
 * Callers:
 *     PsUnregisterAvailableCpusChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeRemoveCallbackRegistrationEntry
 *     KiRundownAvailableCpusWorkItem
 *     ObfDereferenceObjectWithTag
 */

void __fastcall KeUnregisterAvailableCpusChangeNotification(char *P)
{
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v3; // rbp
  struct _KTHREAD *v4; // r14
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rsi
  __int64 v8; // rcx
  char **v9; // rdx
  __int64 v10; // rsi
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rsi
  char **v15; // rdx
  PVOID *v16; // r8

  KeRemoveCallbackRegistrationEntry((PRTL_BALANCED_NODE)(P + 88));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = *(_QWORD **)P;
  if ( *(_QWORD *)P )
  {
    v4 = (struct _KTHREAD *)(v3[56] + 32LL);
    v5 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
    v7 = v5;
    if ( _interlockedbittestandset64(&v4->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v4, v5, v4);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    v8 = *((_QWORD *)P + 1);
    if ( *(char **)(v8 + 8) == P + 8 )
    {
      v9 = (char **)*((_QWORD *)P + 2);
      if ( *v9 == P + 8 )
      {
        *v9 = (char *)v8;
        *(_QWORD *)(v8 + 8) = v9;
        v10 = v3[56];
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 32), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v10 + 32));
        }
        KeAbPostRelease(v10 + 32);
        ObfDereferenceObjectWithTag(v3, 'vAiK');
        goto LABEL_24;
      }
    }
LABEL_25:
    __fastfail(3u);
  }
  v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&KiSystemAvailableCpusSubscriptionLock, 0LL);
  v13 = _interlockedbittestandset64((volatile signed __int32 *)&KiSystemAvailableCpusSubscriptionLock, 0LL);
  v14 = v11;
  if ( v13 )
  {
    ExfAcquirePushLockExclusiveEx(
      &KiSystemAvailableCpusSubscriptionLock,
      v11,
      (struct _KTHREAD *)&KiSystemAvailableCpusSubscriptionLock);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v12);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = (char **)*((_QWORD *)P + 1);
  if ( v15[1] != P + 8 )
  {
    goto LABEL_25;
  }
  v16 = (PVOID *)*((_QWORD *)P + 2);
  if ( *v16 != P + 8 )
  {
    goto LABEL_25;
  }
  *v16 = v15;
  v15[1] = (char *)v16;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock,
          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiSystemAvailableCpusSubscriptionLock);
LABEL_24:
  KeLeaveCriticalRegion();
  KiRundownAvailableCpusWorkItem((_EX_RUNDOWN_REF *)P + 3);
  ExFreePoolWithTag(P, 0);
}
