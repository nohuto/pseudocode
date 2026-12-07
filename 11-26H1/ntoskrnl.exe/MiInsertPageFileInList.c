/*
 * XREFs of MiInsertPageFileInList
 * Callers:
 *     MiCreatePagingFile
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MmStoreRegister
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     MiIncreaseCommitLimits
 *     MiMakePartitionActive
 *     MiNumberWsSwapPagefiles
 *     MiUpdatePageFileList
 *     MiUpdateReserveClusterInfo
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall MiInsertPageFileInList(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r8
  unsigned int v6; // eax
  _QWORD *v7; // rdx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v9; // r14
  volatile signed __int64 *v10; // rbx
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r13
  bool v14; // zf
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v16; // r9
  AutoBoost *v17; // rax
  AutoBoost *v18; // rcx
  unsigned int v19; // r8d
  int v20; // r9d
  __int64 v21; // r10
  __int16 v22; // dx
  int v23; // eax
  __int16 v24; // ax
  KPRIORITY v25; // edx
  BOOLEAN v26; // r8
  HANDLE Handle; // [rsp+50h] [rbp-29h] BYREF
  PVOID Object[2]; // [rsp+58h] [rbp-21h] BYREF
  _KEVENT Event[4]; // [rsp+68h] [rbp-11h] BYREF
  AutoBoost *v30; // [rsp+E0h] [rbp+67h]
  unsigned int v31; // [rsp+E0h] [rbp+67h]
  int PartitionActive; // [rsp+E8h] [rbp+6Fh]
  unsigned int v33; // [rsp+F0h] [rbp+77h]
  unsigned int v34; // [rsp+F8h] [rbp+7Fh]

  v33 = *(_DWORD *)a1;
  *(_BYTE *)(a1 + 174) |= 1u;
  v4 = 0LL;
  v6 = *(_DWORD *)(a1 + 4);
  Handle = 0LL;
  memset(Event, 0, 32);
  v34 = v6;
  if ( *(_DWORD *)(a1 + 40) )
  {
    do
    {
      v7 = *(_QWORD **)(*(_QWORD *)(a1 + 32) + 8 * v4);
      v4 = (unsigned int)(v4 + 1);
      *v7 = 2575857425LL;
    }
    while ( (unsigned int)v4 < *(_DWORD *)(a1 + 40) );
  }
  CurrentThread = KeGetCurrentThread();
  v9 = *(_QWORD *)(a1 + 224);
  --CurrentThread->SpecialApcDisable;
  v10 = (volatile signed __int64 *)(v9 + 1200);
  v11 = (AutoBoost *)KeAbPreAcquire(v9 + 1200, 0LL, 0LL, a4);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 1200), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 1200), v11, (struct _KTHREAD *)(v9 + 1200));
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  if ( dword_140E2F044 )
  {
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
    }
    KeAbPostRelease(v9 + 1200);
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225738LL;
  }
  if ( !*(_QWORD *)(v9 + 248) )
  {
    Object[0] = 0LL;
    PartitionActive = MiMakePartitionActive(v9);
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
    }
    KeAbPostRelease(v9 + 1200);
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    result = (unsigned int)PartitionActive;
    if ( PartitionActive < 0 )
    {
      return result;
    }
    *(_QWORD *)&Event[0].Header.Lock = v9;
    memset(&Event[0].Header.WaitListHead, 0, sizeof(_KEVENT));
    KeInitializeEvent((PRKEVENT)&Event[0].Header.WaitListHead, NotificationEvent, 0);
    result = PsCreateSystemThreadEx(
               (__int64)&Handle,
               0x1FFFFF,
               0LL,
               *(_QWORD *)(*(_QWORD *)(v9 + 256) + 128LL),
               0LL,
               (__int64)MiModifiedPageWriter,
               (__int64)Event,
               0LL,
               0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    ObpReferenceObjectByHandleWithTag((ULONG_PTR)Handle, 0x1FFFFFu, (__int64)PsThreadType, 0, 'fPmM', Object, 0LL, 0LL);
    KeWaitForSingleObject(&Event[0].Header.WaitListHead, WrKernel, 0, 0, 0LL);
    --CurrentThread->SpecialApcDisable;
    v17 = (AutoBoost *)KeAbPreAcquire(v9 + 1200, 0LL, 0LL, v16);
    v18 = v17;
    v30 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v9 + 1200), v17, (struct _KTHREAD *)(v9 + 1200));
      v18 = v30;
    }
    if ( v18 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v18, (void *)1);
      }
      else
      {
        *((_BYTE *)v18 + 10) = 1;
      }
    }
    if ( *(PVOID *)(v9 + 1088) == Object[0] )
    {
      *(_QWORD *)(v9 + 248) = Handle;
    }
    else
    {
      ObCloseHandle(Handle, 0);
    }
    ObfDereferenceObjectWithTag(Object[0], 'fPmM');
  }
  v19 = *(_DWORD *)(v9 + 22296);
  v31 = v19;
  if ( v19 >= 0x10 )
  {
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
    }
    KeAbPostRelease(v9 + 1200);
    v14 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v14 )
    {
      return 3221225623LL;
    }
    goto LABEL_61;
  }
  v20 = 0;
  v21 = 0LL;
  v22 = *(_WORD *)(a1 + 172) ^ ((unsigned __int8)*(_WORD *)(a1 + 172) ^ (unsigned __int8)v19) & 0xF;
  *(_WORD *)(a1 + 172) = v22;
  if ( v19 )
  {
    do
    {
      v23 = v20 + 1;
      if ( !_bittest16((const signed __int16 *)(*(_QWORD *)(v9 + 8 * v21 + 22304) + 172LL), 0xBu) )
      {
        v23 = v20;
      }
      v21 = (unsigned int)(v21 + 1);
      v20 = v23;
    }
    while ( (unsigned int)v21 < v19 );
    if ( v23 )
    {
      if ( (v22 & 0x810) != 0 )
      {
        if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
        }
        KeAbPostRelease(v9 + 1200);
        v14 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v14
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        return 3221225659LL;
      }
      *(_WORD *)(a1 + 172) = v22 | 0x20;
    }
  }
  v24 = *(_WORD *)(a1 + 172);
  if ( (v24 & 0x50) != 0 )
  {
    if ( (v24 & 0x10) != 0 && (unsigned int)MiNumberWsSwapPagefiles(v9) )
    {
      if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
      }
      KeAbPostRelease(v9 + 1200);
      v14 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v14 )
      {
        return 3221225623LL;
      }
LABEL_61:
      if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221225623LL;
    }
    MiUpdatePageFileList(a1, 1);
    *(_QWORD *)(v9 + 8LL * v31 + 22304) = a1;
    *(_DWORD *)(v9 + 22296) = v31 + 1;
  }
  else
  {
    MiIncreaseCommitLimits(v9, v33, v34, 0LL, 0, a1);
    if ( (*(_BYTE *)(a1 + 172) & 0x20) == 0 && !*(_DWORD *)(v9 + 1196) )
    {
      *(_DWORD *)(v9 + 1196) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v9 + 1200));
  }
  KeAbPostRelease(v9 + 1200);
  v14 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiUpdateReserveClusterInfo(v9, 0LL, 0);
  KeSetEvent((PRKEVENT)(v9 + 1024), v25, v26);
  return 0LL;
}
