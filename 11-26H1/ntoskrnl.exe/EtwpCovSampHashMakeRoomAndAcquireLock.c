/*
 * XREFs of EtwpCovSampHashMakeRoomAndAcquireLock
 * Callers:
 *     EtwpCovSampContextAddSamples
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampHashLookupInTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall EtwpCovSampHashMakeRoomAndAcquireLock(
        ULONG_PTR BugCheckParameter2,
        int a2,
        _QWORD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  _QWORD *Table; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v6; // r15d
  AutoBoost *v8; // rax
  void *v9; // rdx
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rsi
  ULONG_PTR v12; // r12
  unsigned int i; // r13d
  __int64 v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  unsigned int v18; // esi
  struct _KTHREAD *v19; // rax
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rbp
  __int64 *v23; // r14
  unsigned int v24; // edx
  unsigned int v25; // eax
  _QWORD *v26; // rax
  __int64 *v27; // rcx
  __int64 **v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rsi
  struct _KTHREAD *v32; // rax
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // rdi
  __int64 v36; // rax
  _QWORD *v37; // r15
  unsigned int v39; // eax
  _QWORD *v42; // [rsp+88h] [rbp+20h] BYREF

  v42 = 0LL;
  Table = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = a2;
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
  v11 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v8, (struct _KTHREAD *)BugCheckParameter2);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = BugCheckParameter2 + 1680;
  *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
  for ( i = 0; ; ++i )
  {
    v14 = *(_QWORD *)(BugCheckParameter2 + 1664);
    v15 = *(_DWORD *)(v14 + 20);
    v16 = v6 + *(_DWORD *)(v14 + 16);
    if ( v16 < (7 * v15) >> 3 )
    {
LABEL_8:
      if ( !Table )
      {
        goto LABEL_9;
      }
      goto LABEL_50;
    }
    v18 = *(_DWORD *)(BugCheckParameter2 + 40);
    if ( v15 < v18 )
    {
      v18 = 2 * v15;
      if ( !v15 )
      {
        v18 = *(_DWORD *)(BugCheckParameter2 + 36);
      }
      if ( (7 * v18) >> 3 < v16 )
      {
        do
        {
          v39 = v18;
          v18 *= 2;
        }
        while ( (14 * v39) >> 3 < v16 );
      }
      if ( v18 >= *(_DWORD *)(BugCheckParameter2 + 40) )
      {
        v18 = *(_DWORD *)(BugCheckParameter2 + 40);
      }
    }
    else if ( *(_DWORD *)(BugCheckParameter2 + 1696) >= *(_DWORD *)(BugCheckParameter2 + 44) )
    {
      goto LABEL_8;
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
    if ( Table )
    {
      EtwpCoverageSamplerFreeTable(Table);
    }
    Table = EtwpCoverageSamplerAllocateTable(v18);
    if ( !Table )
    {
      goto LABEL_9;
    }
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v20 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, v10);
    v22 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v20, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v22, v21);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
    v23 = *(__int64 **)(BugCheckParameter2 + 1664);
    v24 = *((_DWORD *)v23 + 5);
    if ( v6 + *((_DWORD *)v23 + 4) < (7 * v24) >> 3 )
    {
      goto LABEL_50;
    }
    if ( v24 >= v18 )
    {
      break;
    }
    *(_QWORD *)(BugCheckParameter2 + 1664) = Table;
    v27 = (__int64 *)*v23;
    if ( *(__int64 **)(*v23 + 8) != v23 )
    {
      goto LABEL_28;
    }
    v28 = (__int64 **)v23[1];
    if ( *v28 != v23 )
    {
      goto LABEL_28;
    }
    *v28 = v27;
    v27[1] = (__int64)v28;
    v29 = *(_QWORD **)(BugCheckParameter2 + 1688);
    if ( *v29 != v12 )
    {
      goto LABEL_28;
    }
    v30 = *(_QWORD **)(BugCheckParameter2 + 1664);
    v31 = 0LL;
    Table = v23;
    *v30 = v12;
    v30[1] = v29;
    *v29 = v30;
    *(_QWORD *)(BugCheckParameter2 + 1688) = v30;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL) = *((_DWORD *)v23 + 4);
    if ( *((_DWORD *)v23 + 5) )
    {
      do
      {
        v36 = v23[3];
        v37 = (_QWORD *)(v36 + 8 * v31);
        if ( *v37 )
        {
          EtwpCovSampHashLookupInTable(*(_QWORD *)(BugCheckParameter2 + 1664), (unsigned __int8 *)(v36 + 8 * v31), &v42);
          *v42 = *v37;
          if ( (*((_DWORD *)v23 + 4))-- == 1 )
          {
            break;
          }
        }
        v31 = (unsigned int)(v31 + 1);
      }
      while ( (unsigned int)v31 < *((_DWORD *)v23 + 5) );
      v6 = a2;
    }
    if ( i >= 0x14 )
    {
      goto LABEL_8;
    }
  }
  v25 = *(_DWORD *)(BugCheckParameter2 + 1696);
  if ( v25 >= *(_DWORD *)(BugCheckParameter2 + 44) )
  {
LABEL_50:
    *a3 = Table;
    goto LABEL_9;
  }
  *(_QWORD *)(BugCheckParameter2 + 1664) = Table;
  *(_DWORD *)(BugCheckParameter2 + 1696) = v25 + 1;
  v26 = *(_QWORD **)(BugCheckParameter2 + 1688);
  if ( *v26 != v12 )
  {
LABEL_28:
    __fastfail(3u);
  }
  *Table = v12;
  Table[1] = v26;
  *v26 = Table;
  *(_QWORD *)(BugCheckParameter2 + 1688) = Table;
  if ( *(_DWORD *)(BugCheckParameter2 + 1696) == 2 )
  {
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 1672), 0, 0);
  }
LABEL_9:
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 8) != KeGetCurrentThread() )
  {
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    v33 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, v10);
    v35 = v33;
    if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v33, (struct _KTHREAD *)BugCheckParameter2);
    }
    if ( v35 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v35, v34);
      }
      else
      {
        *((_BYTE *)v35 + 10) = 1;
      }
    }
    *(_QWORD *)(BugCheckParameter2 + 8) = KeGetCurrentThread();
  }
  return *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL) < (unsigned int)(7
                                                                                   * *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664)
                                                                                               + 20LL)) >> 3
       ? ((unsigned int)(7 * *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 20LL)) >> 3)
       - *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 1664) + 16LL)
       : 0;
}
