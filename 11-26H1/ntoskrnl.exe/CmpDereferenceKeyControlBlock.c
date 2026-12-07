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
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  bool v6; // dl
  _DWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // r12d
  struct _KTHREAD *v10; // rsi
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rsi
  __int64 v19; // r13
  __int64 v20; // rax
  __int64 v21; // rcx
  signed __int64 v22; // rax
  int v23; // ecx
  bool v24; // dl
  void *v25; // rdx
  __int64 v26; // r14
  unsigned __int8 CurrentIrql; // r15
  _QWORD *v28; // rax
  ULONG_PTR v29; // r15
  _QWORD *v30; // rcx
  ULONG_PTR v31; // r14
  __int64 *i; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // r9
  bool v38; // r8
  _QWORD *v39; // rax
  __int64 v40; // rcx
  AutoBoost *v41; // rax
  void *v42; // rdx
  AutoBoost *v43; // r15
  AutoBoost *v44; // rax
  void *v45; // rdx
  AutoBoost *v46; // r14
  __int64 v47; // rdx
  __int64 v48; // rax
  _QWORD *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r14
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rax
  signed __int64 *v55; // rdi
  signed __int64 v56; // rax
  signed __int64 v57; // rdx
  signed __int64 v58; // rtt
  _DWORD *v59; // rdi
  __int64 v60; // rax
  _QWORD *v61; // rcx
  void *v62; // rcx
  void *v63; // rcx
  void *v64; // rcx
  void *v65; // rcx
  AutoBoost *v66; // rax
  void *v67; // rdx
  AutoBoost *v68; // rsi
  WORK_QUEUE_TYPE v69; // r9d
  __int64 v70; // rcx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // rdx
  unsigned __int64 v73; // r9
  bool v74; // r8
  _QWORD *v75; // rax
  void *v76; // rcx
  unsigned __int64 v77; // rcx
  _QWORD *v78; // rcx
  _QWORD *v79; // rcx
  __int128 v80; // [rsp+30h] [rbp-38h] BYREF

  v80 = 0LL;
  CmpInitializeDelayDerefContext(&v80);
  v2 = *(_QWORD *)(BugCheckParameter4 + 32);
  v3 = *(_QWORD *)BugCheckParameter4;
  while ( v3 > 1 )
  {
    v4 = v3 - 1;
    v5 = v3;
    v6 = v3 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v2 + 2952) == 1;
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v4, v3);
    if ( v3 == v5 )
    {
      if ( v3 < v4 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
      }
      if ( v6 )
      {
        v66 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 + 1680), 0LL);
        v68 = v66;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 1680), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 1680), v66, (struct _KTHREAD *)(v2 + 1680));
        }
        if ( v68 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v68, v67);
          }
          else
          {
            *((_BYTE *)v68 + 10) = 1;
          }
        }
        *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4244), 1u) & 0x7F) + 4248) = 19;
        if ( **(_QWORD **)(v2 + 2944) == 2LL )
        {
          *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4244), 1u) & 0x7F) + 4248) = 20;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 4808), 1, 0) )
          {
            *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4244), 1u) & 0x7F) + 4248) = 21;
            CmpReferenceHive(v2);
            ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v2 + 4824), v69);
          }
        }
        CmUnlockHive(v2);
      }
      return;
    }
  }
  v7 = *(_DWORD **)(BugCheckParameter4 + 32);
  v8 = *(_DWORD *)(BugCheckParameter4 + 16) ^ (*(_DWORD *)(BugCheckParameter4 + 16) >> 9);
  v9 = (101027 * v8) ^ ((unsigned int)(101027 * v8) >> 9);
  v10 = (struct _KTHREAD *)(*((_QWORD *)v7 + 206) + 24LL * (v9 & (v7[414] - 1)));
  v11 = (AutoBoost *)KeAbPreAcquire(v10, 0LL);
  v13 = v11;
  if ( _interlockedbittestandset64(&v10->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10, v11, v10);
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
  v10->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)KeGetCurrentThread();
  _m_prefetchw(v7 + 1060);
  v14 = v7[1060];
  do
  {
    if ( !v14 )
    {
      KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v7, 8uLL, BugCheckParameter4);
    }
    v15 = v14;
    v14 = _InterlockedCompareExchange(v7 + 1060, v14 + 1, v14);
  }
  while ( v15 != v14 );
  v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(BugCheckParameter4 + 48), 0LL);
  v18 = v16;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(BugCheckParameter4 + 48),
      v16,
      (struct _KTHREAD *)(BugCheckParameter4 + 48));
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
  *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
  v19 = 0LL;
  v20 = *(_QWORD *)(BugCheckParameter4 + 192);
  if ( !v20 )
  {
    goto LABEL_22;
  }
  v40 = *(_QWORD *)(v20 + 24);
  if ( !v40 )
  {
    goto LABEL_22;
  }
  v19 = *(_QWORD *)(v40 + 16);
  CmpUnlockKcb((char *)BugCheckParameter4);
  v41 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v19 + 48), 0LL);
  v43 = v41;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v19 + 48), v41, (struct _KTHREAD *)(v19 + 48));
  }
  if ( v43 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v43, v42);
    }
    else
    {
      *((_BYTE *)v43 + 10) = 1;
    }
  }
  *(_QWORD *)(v19 + 56) = KeGetCurrentThread();
  v44 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(BugCheckParameter4 + 48), 0LL);
  v46 = v44;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter4 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(BugCheckParameter4 + 48),
      v44,
      (struct _KTHREAD *)(BugCheckParameter4 + 48));
  }
  if ( v46 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v46, v45);
      *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
      goto LABEL_22;
    }
    *((_BYTE *)v46 + 10) = 1;
  }
  *(_QWORD *)(BugCheckParameter4 + 56) = KeGetCurrentThread();
LABEL_22:
  v21 = *(_QWORD *)(BugCheckParameter4 + 32);
  v22 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter4);
  if ( v22 == 2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v21 + 2952) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v21);
    }
    goto LABEL_100;
  }
  if ( v22 )
  {
    goto LABEL_100;
  }
  if ( (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 )
  {
    v51 = *(_QWORD *)(BugCheckParameter4 + 32);
    CmpCleanUpKcbCacheWithLock(BugCheckParameter4, (__int64)&v80);
    *(_QWORD *)(v51 + 4184) = KeGetCurrentThread();
    *(_DWORD *)(v51 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 4244), 1u) & 0x7F) + 4248) = 31;
    if ( (*(_DWORD *)(v51 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive((char *)v51);
    }
    goto LABEL_100;
  }
  v23 = *(_DWORD *)(BugCheckParameter4 + 8);
  v24 = 0;
  if ( (v23 & 0x20) == 0 )
  {
    v24 = (v23 & 0x20000) == 0;
  }
  if ( (!CmpHoldLazyFlush
     || (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0
     || (*(_DWORD *)(BugCheckParameter4 + 184) & 0x100000) != 0)
    && v24 )
  {
    v26 = KeAbPreAcquire((struct _KTHREAD *)&CmpDelayedCloseTableLock, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v25) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v25);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (struct AutoBoost::_AB_THREAD_ENTRY *)v26);
    }
    if ( v26 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire((AutoBoost *)v26, v25);
      }
      else
      {
        *(_BYTE *)(v26 + 10) = 1;
      }
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v28 = (_QWORD *)(BugCheckParameter4 + 224);
    if ( (_QWORD *)*v28 != v28 )
    {
      KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter4, 0LL, 0LL);
    }
    v50 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *v28 = CmpDelayedLRUListHead;
      *(_QWORD *)(BugCheckParameter4 + 232) = &CmpDelayedLRUListHead;
      *(_QWORD *)(v50 + 8) = v28;
      CmpDelayedLRUListHead = BugCheckParameter4 + 224;
      v52 = CmpDelayedCloseElements;
      *(_BYTE *)(BugCheckParameter4 + 64) |= 2u;
      ++qword_140FD9468;
      CmpDelayedCloseElements = v52 + 1;
      if ( v52 + 1 <= (unsigned int)CmpDelayedCloseSize )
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
  v29 = 0LL;
  if ( CmpTraceRoutine )
  {
    CmpEtwDumpKcb(BugCheckParameter4, 0x17u);
  }
  if ( (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x400000) == 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter4 + 104), (__int64)&v80);
    *(_QWORD *)(BugCheckParameter4 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter4 + 8) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*(_DWORD **)(BugCheckParameter4 + 80));
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
  }
  v30 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v30 )
  {
    v47 = v30[3];
    if ( v47 )
    {
      v48 = *v30;
      if ( *(_QWORD **)(*v30 + 8LL) != v30 )
      {
        goto LABEL_95;
      }
      v49 = (_QWORD *)v30[1];
      if ( (_QWORD *)*v49 != v30 )
      {
        goto LABEL_95;
      }
      v29 = *(_QWORD *)(v47 + 16);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
    }
    ExFreePoolWithTag(v30, 0);
    *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
  }
  v31 = *(_QWORD *)(BugCheckParameter4 + 72);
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
                         + 2)); i; i = (__int64 *)(v33 + 8) )
    {
      v33 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v33 == BugCheckParameter4 + 16 )
      {
        *i = *(_QWORD *)(v33 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
  if ( !v29 )
  {
    goto LABEL_141;
  }
  v34 = *(_QWORD *)(v29 + 32);
  v35 = *(_QWORD *)v29;
  do
  {
    if ( v35 <= 1 )
    {
      v39 = (_QWORD *)(v29 + 224);
      if ( (_QWORD *)*v39 != v39 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v29, 1uLL, 0LL);
      }
      v79 = (_QWORD *)*((_QWORD *)&v80 + 1);
      if ( **((__int128 ***)&v80 + 1) == &v80 )
      {
        *(_QWORD *)(v29 + 232) = *((_QWORD *)&v80 + 1);
        *v39 = &v80;
        *v79 = v39;
        *((_QWORD *)&v80 + 1) = v29 + 224;
        *(_BYTE *)(v29 + 64) |= 1u;
        goto LABEL_141;
      }
      goto LABEL_95;
    }
    v36 = v35 - 1;
    v37 = v35;
    v38 = v35 == 3 && (*(_DWORD *)(v29 + 184) & 0x40000) != 0 && *(_BYTE *)(v34 + 2952) == 1;
    v35 = _InterlockedCompareExchange64((volatile signed __int64 *)v29, v36, v35);
  }
  while ( v35 != v37 );
  if ( v35 < v36 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v29, 0LL, 0LL);
  }
  if ( v38 )
  {
    CmpDoQueueLateUnloadWorker(v34);
  }
LABEL_141:
  if ( !v31 )
  {
    goto LABEL_156;
  }
  v70 = *(_QWORD *)(v31 + 32);
  v71 = *(_QWORD *)v31;
  while ( 2 )
  {
    if ( v71 <= 1 )
    {
      v75 = (_QWORD *)(v31 + 224);
      if ( (_QWORD *)*v75 != v75 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v31, 1uLL, 0LL);
      }
      v78 = (_QWORD *)*((_QWORD *)&v80 + 1);
      if ( **((__int128 ***)&v80 + 1) == &v80 )
      {
        *(_QWORD *)(v31 + 232) = *((_QWORD *)&v80 + 1);
        *v75 = &v80;
        *v78 = v75;
        *((_QWORD *)&v80 + 1) = v31 + 224;
        *(_BYTE *)(v31 + 64) |= 1u;
        goto LABEL_156;
      }
      goto LABEL_95;
    }
    v72 = v71 - 1;
    v73 = v71;
    v74 = v71 == 3 && (*(_DWORD *)(v31 + 184) & 0x40000) != 0 && *(_BYTE *)(v70 + 2952) == 1;
    v71 = _InterlockedCompareExchange64((volatile signed __int64 *)v31, v72, v71);
    if ( v71 != v73 )
    {
      continue;
    }
    break;
  }
  if ( v71 < v72 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v31, 0LL, 0LL);
  }
  if ( v74 )
  {
    CmpDoQueueLateUnloadWorker(v70);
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
    v76 = *(void **)(BugCheckParameter4 + 200);
    if ( (unsigned __int64)v76 >= 2 )
    {
      ExFreePoolWithTag(v76, 'bNMC');
    }
    v77 = *(_QWORD *)(BugCheckParameter4 + 296);
    if ( (v77 & 1) != 0 )
    {
      v77 = *(_QWORD *)(BugCheckParameter4 + 296) & 0xFFFFFFFFFFFFFFFEuLL;
    }
    if ( v77 )
    {
      CmpFreeTransientPoolWithTag((void *)v77, 0x624E4D43u);
    }
    *(_DWORD *)(BugCheckParameter4 + 8) |= 0x10000u;
    *(_QWORD *)(BugCheckParameter4 + 32) = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, (PVOID)BugCheckParameter4);
    _InterlockedDecrement64(qword_140FD9480);
  }
LABEL_100:
  CmpUnlockKcb((char *)BugCheckParameter4);
  if ( v19 )
  {
    CmpUnlockKcb((char *)v19);
  }
  v53 = 3LL * (v9 & (v7[414] - 1));
  v54 = *((_QWORD *)v7 + 206);
  *(_QWORD *)(v54 + 8 * v53 + 8) = 0LL;
  v55 = (signed __int64 *)(v54 + 8 * v53);
  _m_prefetchw(v55);
  v56 = *v55;
  v57 = *v55 - 16;
  if ( (unsigned __int64)*v55 >> 4 <= 1 )
  {
    v57 = 0LL;
  }
  if ( (v56 & 2) != 0 || (v58 = *v55, v58 != _InterlockedCompareExchange64(v55, v57, v56)) )
  {
    ExfReleasePushLock(v55);
  }
  KeAbPostRelease((ULONG_PTR)v55);
  if ( _InterlockedExchangeAdd(v7 + 1060, 0xFFFFFFFF) != 1 )
  {
    goto LABEL_120;
  }
  v59 = v7 + 402;
  if ( *(_DWORD **)v59 == v59 )
  {
    goto LABEL_111;
  }
  CmpLockHiveListExclusive();
  v60 = *(_QWORD *)v59;
  if ( *(_DWORD **)(*(_QWORD *)v59 + 8LL) != v59 || (v61 = (_QWORD *)*((_QWORD *)v7 + 202), (_DWORD *)*v61 != v59) )
  {
LABEL_95:
    __fastfail(3u);
  }
  *v61 = v60;
  *(_QWORD *)(v60 + 8) = v61;
  CmpUnlockHiveList();
LABEL_111:
  *v7 = -1160724768;
  HvFreeDirtyData((__int64)v7);
  CmpDeleteKcbCache((__int64)v7);
  v62 = (void *)*((_QWORD *)v7 + 232);
  if ( v62 )
  {
    ExFreePoolWithTag(v62, 'bNMC');
  }
  v63 = (void *)*((_QWORD *)v7 + 230);
  if ( v63 )
  {
    ExFreePoolWithTag(v63, '  MC');
  }
  v64 = (void *)*((_QWORD *)v7 + 234);
  if ( v64 )
  {
    ExFreePoolWithTag(v64, 0);
  }
  v65 = (void *)*((_QWORD *)v7 + 603);
  if ( v65 )
  {
    ExFreePoolWithTag(v65, 0);
  }
  CmpReleaseGlobalQuota(0x12E0u);
  ExFreePoolWithTag(v7, 0);
LABEL_120:
  CmpDrainDelayDerefContext(&v80, 0);
}
