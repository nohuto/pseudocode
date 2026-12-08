/*
 * XREFs of CmpCleanUpKcbCacheWithLock
 * Callers:
 *     CmpCleanUpKCBCacheTable
 *     CmpCommitDiscardReplacePost
 *     CmpDelayCloseWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoParseKey
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpDelayDerefKeyControlBlock
 *     CmpDoQueueLateUnloadWorker
 *     CmpEtwDumpKcb
 *     CmpFreeTransientPoolWithTag
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmpCleanUpKcbCacheWithLock(ULONG_PTR BugCheckParameter4, __int64 a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  ULONG_PTR v5; // rsi
  _WORD *v6; // r14
  __int64 v7; // rdi
  unsigned __int64 *v8; // r15
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  __int64 *i; // rcx
  __int64 v14; // rax
  struct _LIST_ENTRY *v15; // rdi
  signed __int64 Flink; // rax
  signed __int64 v17; // r8
  struct _LIST_ENTRY *v18; // rtt
  _QWORD *v19; // rcx
  _DWORD *v20; // r14
  ULONG_PTR v21; // rdi
  __int64 *j; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r9
  bool v28; // dl
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // r8
  __int64 **v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r9
  bool v38; // dl
  __int64 *v39; // rax
  __int64 **v40; // rcx

  if ( *(_QWORD *)BugCheckParameter4 )
  {
    return;
  }
  v5 = 0LL;
  if ( CmpTraceRoutine )
  {
    CmpEtwDumpKcb(BugCheckParameter4, 0x17u);
  }
  if ( (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x400000) == 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter4 + 104), a2);
    *(_QWORD *)(BugCheckParameter4 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter4 + 8) &= ~8u;
  }
  v6 = *(_WORD **)(BugCheckParameter4 + 80);
  v7 = 16LL
     * (((unsigned __int16)(-30045 * (v6[4] ^ (*((_DWORD *)v6 + 2) >> 9))) ^ (unsigned __int16)((unsigned __int64)(unsigned int)(101027 * (*((_DWORD *)v6 + 2) ^ (*((_DWORD *)v6 + 2) >> 9))) >> 9)) & 0x7FF);
  v8 = (unsigned __int64 *)((char *)CmpNameCacheTable + v7);
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)CmpNameCacheTable + v7, 0LL, 0LL, v2);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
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
  if ( (*(_QWORD *)v6)-- == 1LL )
  {
    for ( i = (__int64 *)((char *)CmpNameCacheTable + v7 + 8); i; i = (__int64 *)(v14 + 8) )
    {
      v14 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_WORD *)v14 == v6 + 4 )
      {
        *i = *(_QWORD *)(v14 + 8);
        break;
      }
    }
    CmpFreeTransientPoolWithTag(v6, 0x624E4D43u);
  }
  v15 = (struct _LIST_ENTRY *)((char *)CmpNameCacheTable + v7);
  _m_prefetchw(v15);
  Flink = (signed __int64)v15->Flink;
  v17 = (signed __int64)&v15->Flink[-1];
  if ( (unsigned __int64)v15->Flink >> 4 <= 1 )
  {
    v17 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v18 = v15->Flink,
        v18 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v15, v17, Flink)) )
  {
    ExfReleasePushLock(v15);
  }
  KeAbPostRelease((ULONG_PTR)v15);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
  }
  v19 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v19 )
  {
    v30 = v19[3];
    if ( v30 )
    {
      v31 = *v19;
      if ( *(_QWORD **)(*v19 + 8LL) != v19 )
      {
        goto LABEL_54;
      }
      v32 = (_QWORD *)v19[1];
      if ( (_QWORD *)*v32 != v19 )
      {
        goto LABEL_54;
      }
      v5 = *(_QWORD *)(v30 + 16);
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
    }
    ExFreePoolWithTag(v19, 0);
    *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
  }
  v20 = (_DWORD *)(BugCheckParameter4 + 16);
  v21 = *(_QWORD *)(BugCheckParameter4 + 72);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) != 0 )
  {
    CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
    CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter4 + 32), (_DWORD *)(BugCheckParameter4 + 16));
    CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4);
  }
  else
  {
    for ( j = (__int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
                        + 8
                        * (3
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v20 ^ (*v20 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v20 ^ (*v20 >> 9))) >> 9)))
                         + 2)); j; j = (__int64 *)(v23 + 8) )
    {
      v23 = *j;
      if ( !*j )
      {
        break;
      }
      if ( (_DWORD *)v23 == v20 )
      {
        *j = *(_QWORD *)(v23 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
  if ( !v5 )
  {
    goto LABEL_58;
  }
  v24 = *(_QWORD *)(v5 + 32);
  v25 = *(_QWORD *)v5;
  do
  {
    if ( v25 <= 1 )
    {
      v29 = (__int64 *)(v5 + 224);
      if ( (__int64 *)*v29 != v29 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v5, 1uLL, 0LL);
      }
      v33 = *(__int64 ***)(a2 + 8);
      if ( *v33 == (__int64 *)a2 )
      {
        *v29 = a2;
        *(_QWORD *)(v5 + 232) = v33;
        *v33 = v29;
        *(_QWORD *)(a2 + 8) = v29;
        *(_BYTE *)(v5 + 64) |= 1u;
        goto LABEL_58;
      }
LABEL_54:
      __fastfail(3u);
    }
    v26 = v25 - 1;
    v27 = v25;
    v28 = v25 == 3 && (*(_DWORD *)(v5 + 184) & 0x40000) != 0 && *(_BYTE *)(v24 + 2952) == 1;
    v25 = _InterlockedCompareExchange64((volatile signed __int64 *)v5, v26, v25);
  }
  while ( v25 != v27 );
  if ( v25 < v26 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v5, 0LL, 0LL);
  }
  if ( v28 )
  {
    CmpDoQueueLateUnloadWorker(v24);
  }
LABEL_58:
  if ( !v21 )
  {
    return;
  }
  v34 = *(_QWORD *)(v21 + 32);
  v35 = *(_QWORD *)v21;
  while ( 2 )
  {
    if ( v35 <= 1 )
    {
      v39 = (__int64 *)(v21 + 224);
      if ( (__int64 *)*v39 != v39 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v21, 1uLL, 0LL);
      }
      v40 = *(__int64 ***)(a2 + 8);
      if ( *v40 == (__int64 *)a2 )
      {
        *v39 = a2;
        *(_QWORD *)(v21 + 232) = v40;
        *v40 = v39;
        *(_QWORD *)(a2 + 8) = v39;
        *(_BYTE *)(v21 + 64) |= 1u;
        return;
      }
      goto LABEL_54;
    }
    v36 = v35 - 1;
    v37 = v35;
    v38 = v35 == 3 && (*(_DWORD *)(v21 + 184) & 0x40000) != 0 && *(_BYTE *)(v34 + 2952) == 1;
    v35 = _InterlockedCompareExchange64((volatile signed __int64 *)v21, v36, v35);
    if ( v35 != v37 )
    {
      continue;
    }
    break;
  }
  if ( v35 < v36 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v21, 0LL, 0LL);
  }
  if ( v38 )
  {
    CmpDoQueueLateUnloadWorker(v34);
  }
}
