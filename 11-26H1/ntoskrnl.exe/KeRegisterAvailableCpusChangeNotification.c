/*
 * XREFs of KeRegisterAvailableCpusChangeNotification
 * Callers:
 *     PsRegisterProcessAvailableCpusChangeNotification
 *     PsRegisterSystemAvailableCpusChangeNotification
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInsertCallbackRegistrationEntry
 *     KeLeaveCriticalRegion
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiInitializeAvailableCpusWorkItem
 *     KiUpdateProcessAvailableCpuState
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall KeRegisterAvailableCpusChangeNotification(
        ULONGLONG **Object,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char *Pool2; // rax
  char *v10; // rsi
  struct _KLOCK_ENTRIES *v12; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v14; // rbp
  struct _KLOCK_ENTRIES *v15; // r9
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  ULONGLONG *v19; // rcx
  ULONGLONG **v20; // rdx
  volatile signed __int64 *v21; // rbx
  char v22; // r14
  AutoBoost *v23; // rax
  void *v24; // rdx
  signed __int8 v25; // cf
  AutoBoost *v26; // rbp
  _QWORD *v27; // rcx
  ULONGLONG v28; // rax
  signed __int32 v29[22]; // [rsp+0h] [rbp-58h] BYREF

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'vAiK');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0x70uLL);
  KiInitializeAvailableCpusWorkItem((_QWORD *)v10 + 3, a2, a3);
  *((_QWORD *)v10 + 14) = a2;
  *((_QWORD *)v10 + 15) = 1983998283LL;
  KeInsertCallbackRegistrationEntry((PRTL_BALANCED_NODE)(v10 + 88));
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( !Object )
  {
    v21 = (volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock;
    v23 = (AutoBoost *)KeAbPreAcquire((__int64)&KiSystemAvailableCpusSubscriptionLock, 0LL, 0LL, v12);
    v25 = _interlockedbittestandset64((volatile signed __int32 *)&KiSystemAvailableCpusSubscriptionLock, 0LL);
    v26 = v23;
    if ( v25 )
    {
      ExfAcquirePushLockExclusiveEx(
        &KiSystemAvailableCpusSubscriptionLock,
        v23,
        (struct _KTHREAD *)&KiSystemAvailableCpusSubscriptionLock);
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v26, v24);
      }
      else
      {
        *((_BYTE *)v26 + 10) = 1;
      }
    }
    v27 = (_QWORD *)qword_140F27BF8;
    if ( *(__int64 **)qword_140F27BF8 == &KiSystemAvailableCpusSubscriptionList )
    {
      *((_QWORD *)v10 + 2) = qword_140F27BF8;
      *((_QWORD *)v10 + 1) = &KiSystemAvailableCpusSubscriptionList;
      *v27 = v10 + 8;
      qword_140F27BF8 = (__int64)(v10 + 8);
      v22 = _InterlockedExchangeAdd64(
              (volatile signed __int64 *)&KiSystemAvailableCpusSubscriptionLock,
              0xFFFFFFFFFFFFFFFFuLL);
      goto LABEL_21;
    }
LABEL_19:
    __fastfail(3u);
  }
  ObfReferenceObjectWithTag(Object, 'vAiK');
  v14 = Object[56] + 4;
  v16 = (AutoBoost *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v15);
  v18 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v14, v16, (struct _KTHREAD *)v14);
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v17);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  *(_QWORD *)v10 = Object;
  v19 = Object[56];
  v20 = (ULONGLONG **)v19[6];
  if ( *v20 != v19 + 5 )
  {
    goto LABEL_19;
  }
  *((_QWORD *)v10 + 2) = v20;
  *((_QWORD *)v10 + 1) = v19 + 5;
  *v20 = (ULONGLONG *)(v10 + 8);
  v19[6] = (ULONGLONG)(v10 + 8);
  v21 = (volatile signed __int64 *)(Object[56] + 4);
  v22 = _InterlockedExchangeAdd64(v21, 0xFFFFFFFFFFFFFFFFuLL);
LABEL_21:
  if ( (v22 & 6) == 2 )
  {
    ExfTryToWakePushLock(v21);
  }
  KeAbPostRelease((ULONG_PTR)v21);
  KeLeaveCriticalRegion();
  if ( a4 )
  {
    _InterlockedOr(v29, 0);
    if ( Object )
    {
      if ( Object[56][1] != KiCpuSetSequence || Object[56][2] != KiForceParkingSequence )
      {
        KiUpdateProcessAvailableCpuState((__int64)Object, 0);
      }
      v28 = *Object[56];
    }
    else
    {
      v28 = KiSystemAvailableCpusSequence;
    }
    if ( *a4 != v28 )
    {
      KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(v10 + 24));
    }
  }
  *a5 = v10;
  return 0LL;
}
