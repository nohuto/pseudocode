/*
 * XREFs of CmpDereferenceKeyControlBlockWithLock
 * Callers:
 *     CmpCleanupDiscardReplacePost
 *     CmpCommitDiscardReplacePost
 *     CmpDrainDelayDerefContext
 *     CmpPrepareDiscardReplacePost
 *     CmpTransMgrFreeVolatileData
 *     CmpUnfreezeHive
 *     CmRenameKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpArmDelayedCloseTimer
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceHive
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoQueueLateUnloadWorker
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpDereferenceKeyControlBlockWithLock(char *Entry, __int64 a2, char a3)
{
  __int64 v5; // rcx
  signed __int64 v7; // rax
  int v8; // r8d
  bool v9; // cl
  bool v10; // dl
  void *v11; // rdx
  __int64 v12; // rdi
  unsigned __int8 CurrentIrql; // si
  _QWORD *v14; // rax
  ULONG_PTR v15; // rsi
  _QWORD *v16; // rcx
  ULONG_PTR v17; // rdi
  _DWORD *v18; // r14
  __int64 *i; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r9
  bool v25; // r8
  __int64 *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  _QWORD *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdi
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r9
  bool v37; // r8
  __int64 *v38; // rax
  void *v39; // rcx
  unsigned __int64 v40; // rcx
  __int64 **v41; // rcx
  __int64 **v42; // rcx

  v5 = *((_QWORD *)Entry + 4);
  v7 = _InterlockedDecrement64((volatile signed __int64 *)Entry);
  if ( v7 == 2 )
  {
    if ( (*((_DWORD *)Entry + 46) & 0x40000) != 0 && *(_BYTE *)(v5 + 2952) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v5);
    }
    return;
  }
  if ( v7 )
  {
    return;
  }
  if ( (*((_DWORD *)Entry + 46) & 0x40000) != 0 )
  {
    v31 = *((_QWORD *)Entry + 4);
    CmpCleanUpKcbCacheWithLock((ULONG_PTR)Entry, a2);
    *(_QWORD *)(v31 + 4184) = KeGetCurrentThread();
    *(_DWORD *)(v31 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 4244), 1u) & 0x7F) + 4248) = 31;
    if ( (*(_DWORD *)(v31 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive((char *)v31);
    }
    return;
  }
  v8 = *((_DWORD *)Entry + 2);
  v9 = 0;
  v10 = 0;
  if ( (v8 & 0x20000) == 0 )
  {
    v9 = a3 == 0;
  }
  if ( (v8 & 0x20) == 0 )
  {
    v10 = v9;
  }
  if ( (!CmpHoldLazyFlush || (Entry[8] & 8) != 0 || (*((_DWORD *)Entry + 46) & 0x100000) != 0) && v10 )
  {
    v12 = KeAbPreAcquire((struct _KTHREAD *)&CmpDelayedCloseTableLock, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v11);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (struct AutoBoost::_AB_THREAD_ENTRY *)v12);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire((AutoBoost *)v12, v11);
      }
      else
      {
        *(_BYTE *)(v12 + 10) = 1;
      }
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v14 = Entry + 224;
    if ( (_QWORD *)*v14 != v14 )
    {
      KeBugCheckEx(0x51u, 0x34uLL, (ULONG_PTR)Entry, 0LL, 0LL);
    }
    v30 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *v14 = CmpDelayedLRUListHead;
      *((_QWORD *)Entry + 29) = &CmpDelayedLRUListHead;
      *(_QWORD *)(v30 + 8) = v14;
      CmpDelayedLRUListHead = (__int64)(Entry + 224);
      v32 = CmpDelayedCloseElements;
      Entry[64] |= 2u;
      ++qword_140FD9468;
      CmpDelayedCloseElements = v32 + 1;
      if ( v32 + 1 <= (unsigned int)CmpDelayedCloseSize )
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      }
      else
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
        CmpArmDelayedCloseTimer();
      }
      return;
    }
    goto LABEL_57;
  }
  if ( *(_QWORD *)Entry )
  {
    goto LABEL_85;
  }
  v15 = 0LL;
  if ( CmpTraceRoutine )
  {
    CmpEtwDumpKcb((__int64)Entry, 0x17u);
  }
  if ( (Entry[8] & 8) != 0 && (*((_DWORD *)Entry + 46) & 0x400000) == 0 )
  {
    CmpDelayDerefKeyControlBlock(*((_QWORD *)Entry + 13), a2);
    *((_QWORD *)Entry + 13) = 0LL;
    *((_WORD *)Entry + 4) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*((_DWORD **)Entry + 10));
  if ( (*((_DWORD *)Entry + 2) & 4) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)Entry + 14), 'nIMC');
  }
  v16 = (_QWORD *)*((_QWORD *)Entry + 24);
  if ( v16 )
  {
    v27 = v16[3];
    if ( v27 )
    {
      v28 = *v16;
      if ( *(_QWORD **)(*v16 + 8LL) != v16 )
      {
        goto LABEL_57;
      }
      v29 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v29 != v16 )
      {
        goto LABEL_57;
      }
      v15 = *(_QWORD *)(v27 + 16);
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
    }
    ExFreePoolWithTag(v16, 0);
    *((_QWORD *)Entry + 24) = 0LL;
  }
  v17 = *((_QWORD *)Entry + 9);
  v18 = Entry + 16;
  if ( (*((_DWORD *)Entry + 2) & 0x20000) != 0 )
  {
    CmpLockDeletedHashEntryExclusiveByKcb((ULONG_PTR)Entry);
    CmpRemoveKeyHashFromDeletedKcbTable(*((_QWORD *)Entry + 4), (_DWORD *)Entry + 4);
    CmpUnlockDeletedHashEntryByKcb((__int64)Entry);
  }
  else
  {
    for ( i = (__int64 *)(*(_QWORD *)(*((_QWORD *)Entry + 4) + 1648LL)
                        + 8
                        * (3
                         * ((unsigned int)(*(_DWORD *)(*((_QWORD *)Entry + 4) + 1656LL) - 1) & ((unsigned int)(101027 * (*v18 ^ (*v18 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v18 ^ (*v18 >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v20 + 8) )
    {
      v20 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v20 == v18 )
      {
        *i = *(_QWORD *)(v20 + 8);
        break;
      }
    }
  }
  *((_DWORD *)Entry + 2) |= 0x80000u;
  if ( !v15 )
  {
    goto LABEL_70;
  }
  v21 = *(_QWORD *)(v15 + 32);
  v22 = *(_QWORD *)v15;
  do
  {
    if ( v22 <= 1 )
    {
      v26 = (__int64 *)(v15 + 224);
      if ( (__int64 *)*v26 != v26 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v15, 1uLL, 0LL);
      }
      v41 = *(__int64 ***)(a2 + 8);
      if ( *v41 == (__int64 *)a2 )
      {
        *v26 = a2;
        *(_QWORD *)(v15 + 232) = v41;
        *v41 = v26;
        *(_QWORD *)(a2 + 8) = v26;
        *(_BYTE *)(v15 + 64) |= 1u;
        goto LABEL_70;
      }
LABEL_57:
      __fastfail(3u);
    }
    v23 = v22 - 1;
    v24 = v22;
    v25 = v22 == 3 && (*(_DWORD *)(v15 + 184) & 0x40000) != 0 && *(_BYTE *)(v21 + 2952) == 1;
    v22 = _InterlockedCompareExchange64((volatile signed __int64 *)v15, v23, v22);
  }
  while ( v22 != v24 );
  if ( v22 < v23 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v15, 0LL, 0LL);
  }
  if ( v25 )
  {
    CmpDoQueueLateUnloadWorker(v21);
  }
LABEL_70:
  if ( !v17 )
  {
    goto LABEL_85;
  }
  v33 = *(_QWORD *)(v17 + 32);
  v34 = *(_QWORD *)v17;
  while ( 2 )
  {
    if ( v34 <= 1 )
    {
      v38 = (__int64 *)(v17 + 224);
      if ( (__int64 *)*v38 != v38 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v17, 1uLL, 0LL);
      }
      v42 = *(__int64 ***)(a2 + 8);
      if ( *v42 == (__int64 *)a2 )
      {
        *v38 = a2;
        *(_QWORD *)(v17 + 232) = v42;
        *v42 = v38;
        *(_QWORD *)(a2 + 8) = v38;
        *(_BYTE *)(v17 + 64) |= 1u;
        goto LABEL_85;
      }
      goto LABEL_57;
    }
    v35 = v34 - 1;
    v36 = v34;
    v37 = v34 == 3 && (*(_DWORD *)(v17 + 184) & 0x40000) != 0 && *(_BYTE *)(v33 + 2952) == 1;
    v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v17, v35, v34);
    if ( v34 != v36 )
    {
      continue;
    }
    break;
  }
  if ( v34 < v35 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v17, 0LL, 0LL);
  }
  if ( v37 )
  {
    CmpDoQueueLateUnloadWorker(v33);
  }
LABEL_85:
  if ( *((struct _KTHREAD **)Entry + 7) != KeGetCurrentThread() && (*((_DWORD *)Entry + 2) & 0x80000) != 0 )
  {
    _InterlockedDecrement64(&CmPerfCounters);
    if ( *((char **)Entry + 15) != Entry + 120 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, (ULONG_PTR)Entry, 0LL, 0LL);
    }
    if ( (*((_DWORD *)Entry + 2) & 0x10000) != 0 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, (ULONG_PTR)Entry, 1uLL, 0LL);
    }
    v39 = (void *)*((_QWORD *)Entry + 25);
    if ( (unsigned __int64)v39 >= 2 )
    {
      ExFreePoolWithTag(v39, 'bNMC');
    }
    v40 = *((_QWORD *)Entry + 37);
    if ( (v40 & 1) != 0 )
    {
      v40 &= ~1uLL;
    }
    if ( v40 )
    {
      CmpFreeTransientPoolWithTag((void *)v40, 0x624E4D43u);
    }
    *((_DWORD *)Entry + 2) |= 0x10000u;
    *((_QWORD *)Entry + 4) = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, Entry);
    _InterlockedDecrement64(qword_140FD9480);
  }
}
