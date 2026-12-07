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
  ULONG_PTR v4; // rsi
  _WORD *v5; // r14
  __int64 v6; // rdi
  unsigned __int64 *v7; // r15
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  __int64 *i; // rcx
  __int64 v13; // rax
  __int64 *v14; // rdi
  signed __int64 v15; // rax
  signed __int64 v16; // r8
  __int64 v17; // rtt
  _QWORD *v18; // rcx
  _DWORD *v19; // r14
  ULONG_PTR v20; // rdi
  __int64 *j; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r9
  bool v27; // dl
  __int64 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  _QWORD *v31; // r8
  __int64 **v32; // rcx
  __int64 v33; // r8
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r9
  bool v37; // dl
  __int64 *v38; // rax
  __int64 **v39; // rcx

  if ( *(_QWORD *)BugCheckParameter4 )
  {
    return;
  }
  v4 = 0LL;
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
  v5 = *(_WORD **)(BugCheckParameter4 + 80);
  v6 = 16LL
     * (((unsigned __int16)(-30045 * (v5[4] ^ (*((_DWORD *)v5 + 2) >> 9))) ^ (unsigned __int16)((unsigned __int64)(unsigned int)(101027 * (*((_DWORD *)v5 + 2) ^ (*((_DWORD *)v5 + 2) >> 9))) >> 9)) & 0x7FF);
  v7 = (unsigned __int64 *)((char *)CmpNameCacheTable + v6);
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CmpNameCacheTable + v6), 0LL);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( (*(_QWORD *)v5)-- == 1LL )
  {
    for ( i = (__int64 *)((char *)CmpNameCacheTable + v6 + 8); i; i = (__int64 *)(v13 + 8) )
    {
      v13 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_WORD *)v13 == v5 + 4 )
      {
        *i = *(_QWORD *)(v13 + 8);
        break;
      }
    }
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  v14 = (__int64 *)((char *)CmpNameCacheTable + v6);
  _m_prefetchw(v14);
  v15 = *v14;
  v16 = *v14 - 16;
  if ( (unsigned __int64)*v14 >> 4 <= 1 )
  {
    v16 = 0LL;
  }
  if ( (v15 & 2) != 0 || (v17 = *v14, v17 != _InterlockedCompareExchange64(v14, v16, v15)) )
  {
    ExfReleasePushLock(v14);
  }
  KeAbPostRelease((ULONG_PTR)v14);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
  }
  v18 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v18 )
  {
    v29 = v18[3];
    if ( v29 )
    {
      v30 = *v18;
      if ( *(_QWORD **)(*v18 + 8LL) != v18 )
      {
        goto LABEL_54;
      }
      v31 = (_QWORD *)v18[1];
      if ( (_QWORD *)*v31 != v18 )
      {
        goto LABEL_54;
      }
      v4 = *(_QWORD *)(v29 + 16);
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
    }
    ExFreePoolWithTag(v18, 0);
    *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
  }
  v19 = (_DWORD *)(BugCheckParameter4 + 16);
  v20 = *(_QWORD *)(BugCheckParameter4 + 72);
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
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v19 ^ (*v19 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v19 ^ (*v19 >> 9))) >> 9)))
                         + 2)); j; j = (__int64 *)(v22 + 8) )
    {
      v22 = *j;
      if ( !*j )
      {
        break;
      }
      if ( (_DWORD *)v22 == v19 )
      {
        *j = *(_QWORD *)(v22 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
  if ( !v4 )
  {
    goto LABEL_58;
  }
  v23 = *(_QWORD *)(v4 + 32);
  v24 = *(_QWORD *)v4;
  do
  {
    if ( v24 <= 1 )
    {
      v28 = (__int64 *)(v4 + 224);
      if ( (__int64 *)*v28 != v28 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v4, 1uLL, 0LL);
      }
      v32 = *(__int64 ***)(a2 + 8);
      if ( *v32 == (__int64 *)a2 )
      {
        *v28 = a2;
        *(_QWORD *)(v4 + 232) = v32;
        *v32 = v28;
        *(_QWORD *)(a2 + 8) = v28;
        *(_BYTE *)(v4 + 64) |= 1u;
        goto LABEL_58;
      }
LABEL_54:
      __fastfail(3u);
    }
    v25 = v24 - 1;
    v26 = v24;
    v27 = v24 == 3 && (*(_DWORD *)(v4 + 184) & 0x40000) != 0 && *(_BYTE *)(v23 + 2952) == 1;
    v24 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v25, v24);
  }
  while ( v24 != v26 );
  if ( v24 < v25 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v4, 0LL, 0LL);
  }
  if ( v27 )
  {
    CmpDoQueueLateUnloadWorker(v23);
  }
LABEL_58:
  if ( !v20 )
  {
    return;
  }
  v33 = *(_QWORD *)(v20 + 32);
  v34 = *(_QWORD *)v20;
  while ( 2 )
  {
    if ( v34 <= 1 )
    {
      v38 = (__int64 *)(v20 + 224);
      if ( (__int64 *)*v38 != v38 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v20, 1uLL, 0LL);
      }
      v39 = *(__int64 ***)(a2 + 8);
      if ( *v39 == (__int64 *)a2 )
      {
        *v38 = a2;
        *(_QWORD *)(v20 + 232) = v39;
        *v39 = v38;
        *(_QWORD *)(a2 + 8) = v38;
        *(_BYTE *)(v20 + 64) |= 1u;
        return;
      }
      goto LABEL_54;
    }
    v35 = v34 - 1;
    v36 = v34;
    v37 = v34 == 3 && (*(_DWORD *)(v20 + 184) & 0x40000) != 0 && *(_BYTE *)(v33 + 2952) == 1;
    v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v20, v35, v34);
    if ( v34 != v36 )
    {
      continue;
    }
    break;
  }
  if ( v34 < v35 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v20, 0LL, 0LL);
  }
  if ( v37 )
  {
    CmpDoQueueLateUnloadWorker(v33);
  }
}
