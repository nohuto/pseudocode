/*
 * XREFs of CmpDereferenceKeyControlBlock
 * Callers:
 *     CmEnumerateKey
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLoadDifferencingKey
 *     CmpCleanupParseContext
 *     CmpDeleteKeyObject
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFreeParseContext
 *     CmpFreeSiloKeyLockEntry
 *     CmpGetSymbolicLinkTarget
 *     CmpGlobalUnlockKeyForWrite
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpLateUnloadHiveWorker
 *     CmpParseKey
 *     CmpReplicateKeyToVirtual
 *     CmpWalkOneLevel
 *     CmReleaseLoadKeyContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpArmDelayedCloseTimer
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDelayDerefKeyControlBlock
 *     CmpDeleteKcbCache
 *     CmpDereferenceHive
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockHiveListExclusive
 *     CmpReferenceHive
 *     CmpReleaseGlobalQuota
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmUnlockHive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 *     ExfReleasePushLock
 *     ExpAcquireFastMutexContended
 *     ExQueueWorkItem
 *     HvFreeDirtyData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpDereferenceKeyControlBlock(ULONG_PTR BugCheckParameter4)
{
  struct _KLOCK_ENTRIES *v2; // r9
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  bool v7; // dl
  _DWORD *v8; // rbx
  int v9; // eax
  unsigned int v10; // r12d
  unsigned __int64 *v11; // rsi
  AutoBoost *v12; // rax
  void *v13; // rdx
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rbp
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  AutoBoost *v18; // rax
  void *v19; // rdx
  struct _KLOCK_ENTRIES *v20; // r9
  AutoBoost *v21; // rsi
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int64 v25; // rax
  int v26; // ecx
  bool v27; // dl
  void *v28; // rdx
  __int64 v29; // r14
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v31; // rax
  ULONG_PTR v32; // r15
  _QWORD *v33; // rcx
  ULONG_PTR v34; // r14
  __int64 *i; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r9
  bool v41; // r8
  _QWORD *v42; // rax
  __int64 v43; // rcx
  struct _KLOCK_ENTRIES *v44; // r9
  AutoBoost *v45; // rax
  void *v46; // rdx
  struct _KLOCK_ENTRIES *v47; // r9
  AutoBoost *v48; // r15
  AutoBoost *v49; // rax
  void *v50; // rdx
  AutoBoost *v51; // r14
  __int64 v52; // rdx
  __int64 v53; // rax
  _QWORD *v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r14
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rax
  struct _LIST_ENTRY *v60; // rdi
  signed __int64 Flink; // rax
  signed __int64 v62; // rdx
  struct _LIST_ENTRY *v63; // rtt
  _DWORD *v64; // rdi
  __int64 v65; // rax
  _QWORD *v66; // rcx
  void *v67; // rcx
  void *v68; // rcx
  void *v69; // rcx
  void *v70; // rcx
  AutoBoost *v71; // rax
  void *v72; // rdx
  AutoBoost *v73; // rsi
  WORK_QUEUE_TYPE v74; // r9d
  __int64 v75; // rcx
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // r9
  bool v79; // r8
  _QWORD *v80; // rax
  void *v81; // rcx
  unsigned __int64 v82; // rcx
  _QWORD *v83; // rcx
  _QWORD *v84; // rcx
  __int128 v85; // [rsp+30h] [rbp-38h] BYREF

  v85 = 0LL;
  CmpInitializeDelayDerefContext(&v85);
  v3 = *(_QWORD *)(BugCheckParameter4 + 32);
  v4 = *(_QWORD *)BugCheckParameter4;
  while ( v4 > 1 )
  {
    v5 = v4 - 1;
    v6 = v4;
    v7 = v4 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v3 + 2952) == 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v5, v4);
    if ( v4 == v6 )
    {
      if ( v4 < v5 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
      }
      if ( v7 )
      {
        v71 = (AutoBoost *)KeAbPreAcquire(v3 + 1680, 0LL, 0LL, v2);
        v73 = v71;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 1680), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 1680), v71, (struct _KTHREAD *)(v3 + 1680));
        }
        if ( v73 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v73, v72);
          }
          else
          {
            *((_BYTE *)v73 + 10) = 1;
          }
        }
        *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4244), 1u) & 0x7F) + 4248) = 19;
        if ( **(_QWORD **)(v3 + 2944) == 2LL )
        {
          *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4244), 1u) & 0x7F) + 4248) = 20;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 4808), 1, 0) )
          {
            *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4244), 1u) & 0x7F) + 4248) = 21;
            CmpReferenceHive(v3);
            ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v3 + 4824), v74);
          }
        }
        CmUnlockHive(v3);
      }
      return;
    }
  }
  v8 = *(_DWORD **)(BugCheckParameter4 + 32);
  v9 = *(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9);
  v10 = (101027 * v9) ^ ((unsigned int)(101027 * v9) >> 9);
  v11 = (unsigned __int64 *)(*((_QWORD *)v8 + 206) + 24LL * (v10 & (v8[414] - 1)));
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)v11, 0LL, 0LL, v2);
  v15 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v11, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v11, v12, (struct _KTHREAD *)v11);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v13);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  v11[1] = (unsigned __int64)KeGetCurrentThread();
  _m_prefetchw(v8 + 1060);
  v16 = v8[1060];
  do
  {
    if ( !v16 )
    {
      KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v8, 8uLL, BugCheckParameter4);
    }
    v17 = v16;
    v16 = _InterlockedCompareExchange(v8 + 1060, v16 + 1, v16);
  }
  while ( v17 != v16 );
  v18 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter4 + 48, 0LL, 0LL, v14);
  v21 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(BugCheckParameter4 + 48),
      v18,
      (struct _KTHREAD *)(BugCheckParameter4 + 48));
  }
  if ( v21 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v21, v19);
    }
    else
    {
      *((_BYTE *)v21 + 10) = 1;
    }
  }
  *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
  v22 = 0LL;
  v23 = *(_QWORD *)(BugCheckParameter4 + 192);
  if ( !v23 )
  {
    goto LABEL_22;
  }
  v43 = *(_QWORD *)(v23 + 24);
  if ( !v43 )
  {
    goto LABEL_22;
  }
  v22 = *(_QWORD *)(v43 + 16);
  CmpUnlockKcb((char *)BugCheckParameter4);
  v45 = (AutoBoost *)KeAbPreAcquire(v22 + 48, 0LL, 0LL, v44);
  v48 = v45;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v22 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v22 + 48), v45, (struct _KTHREAD *)(v22 + 48));
  }
  if ( v48 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v48, v46);
    }
    else
    {
      *((_BYTE *)v48 + 10) = 1;
    }
  }
  *(_QWORD *)(v22 + 56) = KeGetCurrentThread();
  v49 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter4 + 48, 0LL, 0LL, v47);
  v51 = v49;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(BugCheckParameter4 + 48),
      v49,
      (struct _KTHREAD *)(BugCheckParameter4 + 48));
  }
  if ( v51 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v51, v50);
      *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
      goto LABEL_22;
    }
    *((_BYTE *)v51 + 10) = 1;
  }
  *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
LABEL_22:
  v24 = *(_QWORD *)(BugCheckParameter4 + 32);
  v25 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter4);
  if ( v25 == 2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v24 + 2952) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v24);
    }
    goto LABEL_100;
  }
  if ( v25 )
  {
    goto LABEL_100;
  }
  if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
  {
    v56 = *(_QWORD *)(BugCheckParameter4 + 32);
    CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v85);
    *(_QWORD *)(v56 + 4184) = KeGetCurrentThread();
    *(_DWORD *)(v56 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 4244), 1u) & 0x7F) + 4248) = 31;
    if ( (*(_DWORD *)(v56 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive((char *)v56);
    }
    goto LABEL_100;
  }
  v26 = *(_DWORD *)(BugCheckParameter4 + 8);
  v27 = 0;
  if ( (v26 & 0x20) == 0 )
  {
    v27 = (v26 & 0x20000) == 0;
  }
  if ( (!CmpHoldLazyFlush
     || (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0
     || (*(_DWORD *)(BugCheckParameter4 + 184) & 0x100000) != 0)
    && v27 )
  {
    v29 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL, v20);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v28) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v28);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended(&CmpDelayedCloseTableLock, (struct AutoBoost::_AB_THREAD_ENTRY *)v29);
    }
    if ( v29 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire((AutoBoost *)v29, v28);
      }
      else
      {
        *(_BYTE *)(v29 + 10) = 1;
      }
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v31 = (_QWORD *)(BugCheckParameter4 + 224);
    if ( (_QWORD *)*v31 != v31 )
    {
      KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
    }
    v55 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *v31 = CmpDelayedLRUListHead;
      *(_QWORD *)(BugCheckParameter4 + 232) = &CmpDelayedLRUListHead;
      *(_QWORD *)(v55 + 8) = v31;
      CmpDelayedLRUListHead = BugCheckParameter4 + 224;
      v57 = CmpDelayedCloseElements;
      *(_BYTE *)(BugCheckParameter4 + 64) |= 2u;
      ++qword_140FD9468;
      CmpDelayedCloseElements = v57 + 1;
      if ( v57 + 1 <= (unsigned int)CmpDelayedCloseSize )
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      }
      else
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
        CmpArmDelayedCloseTimer();
      }
      goto LABEL_100;
    }
    goto LABEL_95;
  }
  if ( *(_QWORD *)BugCheckParameter4 )
  {
    goto LABEL_156;
  }
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    CmpEtwDumpKcb(BugCheckParameter4, 0x17u);
  }
  if ( (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x400000) == 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter4 + 104), (__int64)&v85);
    *(_QWORD *)(BugCheckParameter4 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter4 + 8) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*(_DWORD **)(BugCheckParameter4 + 80));
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
  }
  v33 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v33 )
  {
    v52 = v33[3];
    if ( v52 )
    {
      v53 = *v33;
      if ( *(_QWORD **)(*v33 + 8LL) != v33 )
      {
        goto LABEL_95;
      }
      v54 = (_QWORD *)v33[1];
      if ( (_QWORD *)*v54 != v33 )
      {
        goto LABEL_95;
      }
      v32 = *(_QWORD *)(v52 + 16);
      *v54 = v53;
      *(_QWORD *)(v53 + 8) = v54;
    }
    ExFreePoolWithTag(v33, 0);
    *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
  }
  v34 = *(_QWORD *)(BugCheckParameter4 + 72);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) != 0 )
  {
    CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
    CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter4 + 32), (_DWORD *)(BugCheckParameter4 + 16));
    CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4);
  }
  else
  {
    for ( i = (__int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
                        + 8
                        * (3
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v36 + 8) )
    {
      v36 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v36 == BugCheckParameter4 + 16 )
      {
        *i = *(_QWORD *)(v36 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
  if ( !v32 )
  {
    goto LABEL_141;
  }
  v37 = *(_QWORD *)(v32 + 32);
  v38 = *(_QWORD *)v32;
  do
  {
    if ( v38 <= 1 )
    {
      v42 = (_QWORD *)(v32 + 224);
      if ( (_QWORD *)*v42 != v42 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v32, 1uLL, 0LL);
      }
      v84 = (_QWORD *)*((_QWORD *)&v85 + 1);
      if ( **((__int128 ***)&v85 + 1) == &v85 )
      {
        *(_QWORD *)(v32 + 232) = *((_QWORD *)&v85 + 1);
        *v42 = &v85;
        *v84 = v42;
        *((_QWORD *)&v85 + 1) = v32 + 224;
        *(_BYTE *)(v32 + 64) |= 1u;
        goto LABEL_141;
      }
      goto LABEL_95;
    }
    v39 = v38 - 1;
    v40 = v38;
    v41 = v38 == 3 && (*(_DWORD *)(v32 + 184) & 0x40000) != 0 && *(_BYTE *)(v37 + 2952) == 1;
    v38 = _InterlockedCompareExchange64((volatile signed __int64 *)v32, v39, v38);
  }
  while ( v38 != v40 );
  if ( v38 < v39 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v32, 0LL, 0LL);
  }
  if ( v41 )
  {
    CmpDoQueueLateUnloadWorker(v37);
  }
LABEL_141:
  if ( !v34 )
  {
    goto LABEL_156;
  }
  v75 = *(_QWORD *)(v34 + 32);
  v76 = *(_QWORD *)v34;
  while ( 2 )
  {
    if ( v76 <= 1 )
    {
      v80 = (_QWORD *)(v34 + 224);
      if ( (_QWORD *)*v80 != v80 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v34, 1uLL, 0LL);
      }
      v83 = (_QWORD *)*((_QWORD *)&v85 + 1);
      if ( **((__int128 ***)&v85 + 1) == &v85 )
      {
        *(_QWORD *)(v34 + 232) = *((_QWORD *)&v85 + 1);
        *v80 = &v85;
        *v83 = v80;
        *((_QWORD *)&v85 + 1) = v34 + 224;
        *(_BYTE *)(v34 + 64) |= 1u;
        goto LABEL_156;
      }
      goto LABEL_95;
    }
    v77 = v76 - 1;
    v78 = v76;
    v79 = v76 == 3 && (*(_DWORD *)(v34 + 184) & 0x40000) != 0 && *(_BYTE *)(v75 + 2952) == 1;
    v76 = _InterlockedCompareExchange64((volatile signed __int64 *)v34, v77, v76);
    if ( v76 != v78 )
    {
      continue;
    }
    break;
  }
  if ( v76 < v77 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v34, 0LL, 0LL);
  }
  if ( v79 )
  {
    CmpDoQueueLateUnloadWorker(v75);
  }
LABEL_156:
  if ( *(struct _KTHREAD **)(BugCheckParameter4 + 56) != KeGetCurrentThread()
    && (*(_DWORD *)(BugCheckParameter4 + 8) & 0x80000) != 0 )
  {
    _InterlockedDecrement64(&CmPerfCounters);
    if ( *(_QWORD *)(BugCheckParameter4 + 120) != BugCheckParameter4 + 120 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, BugCheckParameter4, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x10000) != 0 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, BugCheckParameter4, 1uLL, 0LL);
    }
    v81 = *(void **)(BugCheckParameter4 + 200);
    if ( (unsigned __int64)v81 >= 2 )
    {
      ExFreePoolWithTag(v81, 'bNMC');
    }
    v82 = *(_QWORD *)(BugCheckParameter4 + 296);
    if ( (v82 & 1) != 0 )
    {
      v82 = *(_QWORD *)(BugCheckParameter4 + 296) & 0xFFFFFFFFFFFFFFFEuLL;
    }
    if ( v82 )
    {
      CmpFreeTransientPoolWithTag((void *)v82, 0x624E4D43u);
    }
    *(_DWORD *)(BugCheckParameter4 + 8) |= 0x10000u;
    *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, (PVOID)BugCheckParameter4);
    _InterlockedDecrement64(qword_140FD9480);
  }
LABEL_100:
  CmpUnlockKcb((char *)BugCheckParameter4);
  if ( v22 )
  {
    CmpUnlockKcb((char *)v22);
  }
  v58 = 3LL * (v10 & (v8[414] - 1));
  v59 = *((_QWORD *)v8 + 206);
  *(_QWORD *)(v59 + 8 * v58 + 8) = 0LL;
  v60 = (struct _LIST_ENTRY *)(v59 + 8 * v58);
  _m_prefetchw(v60);
  Flink = (signed __int64)v60->Flink;
  v62 = (signed __int64)&v60->Flink[-1];
  if ( (unsigned __int64)v60->Flink >> 4 <= 1 )
  {
    v62 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v63 = v60->Flink,
        v63 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v60, v62, Flink)) )
  {
    ExfReleasePushLock(v60);
  }
  KeAbPostRelease((ULONG_PTR)v60);
  if ( _InterlockedExchangeAdd(v8 + 1060, 0xFFFFFFFF) != 1 )
  {
    goto LABEL_120;
  }
  v64 = v8 + 402;
  if ( *(_DWORD **)v64 == v64 )
  {
    goto LABEL_111;
  }
  CmpLockHiveListExclusive();
  v65 = *(_QWORD *)v64;
  if ( *(_DWORD **)(*(_QWORD *)v64 + 8LL) != v64 || (v66 = (_QWORD *)*((_QWORD *)v8 + 202), (_DWORD *)*v66 != v64) )
  {
LABEL_95:
    __fastfail(3u);
  }
  *v66 = v65;
  *(_QWORD *)(v65 + 8) = v66;
  CmpUnlockHiveList();
LABEL_111:
  *v8 = -1160724768;
  HvFreeDirtyData((__int64)v8);
  CmpDeleteKcbCache((__int64)v8);
  v67 = (void *)*((_QWORD *)v8 + 232);
  if ( v67 )
  {
    ExFreePoolWithTag(v67, 'bNMC');
  }
  v68 = (void *)*((_QWORD *)v8 + 230);
  if ( v68 )
  {
    ExFreePoolWithTag(v68, '  MC');
  }
  v69 = (void *)*((_QWORD *)v8 + 234);
  if ( v69 )
  {
    ExFreePoolWithTag(v69, 0);
  }
  v70 = (void *)*((_QWORD *)v8 + 603);
  if ( v70 )
  {
    ExFreePoolWithTag(v70, 0);
  }
  CmpReleaseGlobalQuota(0x12E0u);
  ExFreePoolWithTag(v8, 0);
LABEL_120:
  CmpDrainDelayDerefContext(&v85, 0);
}
