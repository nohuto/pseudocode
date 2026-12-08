/*
 * XREFs of CcAsyncReadWorker
 * Callers:
 *     CcAsyncReadWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcAsyncReadPrefetch
 *     CcCompleteAsyncRead
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExQueueWorkItemToPartition
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForMultipleObjects
 *     memset_0
 *     MmWaitMultipleForCacheManagerPrefetch
 */

void __fastcall CcAsyncReadWorker(_DWORD *StartContext)
{
  unsigned int v1; // eax
  __int64 v2; // r13
  __int64 v3; // rbx
  unsigned int i; // r15d
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rdi
  int v8; // esi
  struct _KLOCK_ENTRIES *v9; // r9
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  void *v13; // rcx
  unsigned __int64 *v14; // rbx
  bool v15; // zf
  void *v16; // rax
  unsigned int v17; // r14d
  NTSTATUS v18; // eax
  PSLIST_ENTRY v19; // rdi
  _SLIST_ENTRY *v20; // rcx
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  __int64 v23; // rcx
  AutoBoost *v24; // rax
  __int64 v25; // rcx
  AutoBoost *v26; // rdi
  __int64 v27; // r14
  _QWORD *v28; // r8
  _SLIST_ENTRY *NextWorkQueueEntry; // rdi
  signed __int64 v30; // rax
  signed __int64 v31; // r8
  unsigned __int64 v32; // rtt
  struct _KLOCK_ENTRIES *v33; // r9
  _SLIST_ENTRY **p_Next; // rcx
  _SLIST_ENTRY *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  AutoBoost *v38; // rax
  AutoBoost *v39; // rdi
  signed __int64 v40; // rax
  signed __int64 v41; // r8
  unsigned __int64 v42; // rtt
  signed __int64 v43; // rax
  signed __int64 v44; // r8
  unsigned __int64 v45; // rtt
  struct _KLOCK_ENTRIES *v46; // r9
  AutoBoost *v47; // rax
  AutoBoost *v48; // rdi
  __int64 v49; // rcx
  __int64 v50; // r8
  struct _KLOCK_ENTRIES *v51; // r9
  _SLIST_ENTRY *Next; // rax
  unsigned int v53; // [rsp+40h] [rbp-C0h]
  void *v54; // [rsp+48h] [rbp-B8h]
  unsigned int v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A0h]
  unsigned int v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  __int64 v61; // [rsp+80h] [rbp-80h]
  __int64 v62; // [rsp+88h] [rbp-78h]
  PVOID P; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  PVOID Object[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+B0h] [rbp-50h] BYREF
  PSLIST_ENTRY v67[64]; // [rsp+110h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry[64]; // [rsp+310h] [rbp+210h] BYREF

  if ( !StartContext )
  {
    return;
  }
  v1 = StartContext[10];
  v2 = 0LL;
  v3 = (unsigned int)StartContext[9];
  i = 0;
  v5 = *((_QWORD *)StartContext + 7);
  v6 = *((_QWORD *)StartContext + 9);
  v7 = *((_QWORD *)StartContext + 8);
  v8 = 3;
  P = StartContext;
  v56 = 0LL;
  v53 = 0;
  v55 = v1;
  v58 = v3;
  v61 = v5;
  v57 = v6;
  v64 = v7;
  memset_0(v67, 0, sizeof(v67));
  memset_0(ListEntry, 0, sizeof(ListEntry));
  v10 = *(_QWORD *)(v6 + 272);
  v62 = 3 * v3;
  v11 = (unsigned int)v3;
  v12 = *(_QWORD *)(v6 + 280) + 404 * v3;
  v13 = (void *)(v10 + 24 * v3);
  v60 = v3;
  v14 = (unsigned __int64 *)(v7 + 1160);
  v54 = v13;
  v59 = v12;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v14 = (unsigned __int64 *)(v5 + 1224);
  }
  v15 = *(_DWORD *)(v6 + 4) == 1;
  v16 = (void *)(v5 + 1304);
  Object[0] = v13;
  if ( !v15 )
  {
    v16 = (void *)(v7 + 1176);
  }
  Object[1] = v16;
LABEL_7:
  if ( i < 0x3F )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 256) + 16 * v11) != *(_QWORD *)(v6 + 256) + 16 * v11 )
    {
LABEL_26:
      v8 = 0;
LABEL_27:
      v24 = (AutoBoost *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v9);
      v26 = v24;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v14, v24, (struct _KTHREAD *)v14);
      }
      if ( v26 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v26 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v26 + 10) = 1;
        }
      }
      v27 = 16 * v60;
      while ( 1 )
      {
        v28 = (_QWORD *)(v27 + *(_QWORD *)(v6 + 256));
        if ( (_QWORD *)*v28 == v28 )
        {
LABEL_53:
          _m_prefetchw(v14);
          v40 = *v14;
          v41 = *v14 - 16;
          if ( *v14 >> 4 <= 1 )
          {
            v41 = 0LL;
          }
          if ( (v40 & 2) != 0
            || (v42 = *v14, v42 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, v41, v40)) )
          {
            ExfReleasePushLock((struct _LIST_ENTRY *)v14);
          }
          KeAbPostRelease((ULONG_PTR)v14);
          if ( v2 )
          {
            *(_DWORD *)(v59 + 4LL * *(unsigned int *)(v2 + 40)) = 0;
            *(_QWORD *)v2 = 0LL;
            ExQueueWorkItemToPartition((__int64 *)v2, 0, *(_DWORD *)(v6 + 24));
            v2 = 0LL;
            v56 = 0LL;
          }
LABEL_49:
          v13 = v54;
LABEL_50:
          v11 = v60;
          if ( v55 && !i )
          {
            return;
          }
          goto LABEL_7;
        }
        if ( i >= 0x3F )
        {
          _m_prefetchw(v14);
          v43 = *v14;
          v44 = *v14 - 16;
          if ( *v14 >> 4 <= 1 )
          {
            v44 = 0LL;
          }
          if ( (v43 & 2) != 0
            || (v45 = *v14, v45 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, v44, v43)) )
          {
            ExfReleasePushLock((struct _LIST_ENTRY *)v14);
          }
          KeAbPostRelease((ULONG_PTR)v14);
          CcShouldSpinAsyncReadWorkerThread(v61, (_QWORD *)v6, &v56, v58);
          v47 = (AutoBoost *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v46);
          v48 = v47;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v14, v47, (struct _KTHREAD *)v14);
          }
          v2 = v56;
          if ( v48 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              *((_BYTE *)v48 + 33) |= 2u;
            }
            else
            {
              *((_BYTE *)v48 + 10) = 1;
            }
          }
          goto LABEL_53;
        }
        NextWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWorkQueueEntry(v25, v6, v28);
        _m_prefetchw(v14);
        v30 = *v14;
        v31 = *v14 - 16;
        if ( *v14 >> 4 <= 1 )
        {
          v31 = 0LL;
        }
        if ( (v30 & 2) != 0
          || (v32 = *v14, v32 != _InterlockedCompareExchange64((volatile signed __int64 *)v14, v31, v30)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)v14);
        }
        KeAbPostRelease((ULONG_PTR)v14);
        if ( !CcAsyncReadPrefetch((__int64)NextWorkQueueEntry) )
        {
          break;
        }
        p_Next = &NextWorkQueueEntry[3].Next->Next;
        v35 = *p_Next;
        if ( *p_Next )
        {
          v36 = v59;
          v37 = i++;
          v53 = i;
          v67[v37] = v35;
          ListEntry[v37] = NextWorkQueueEntry;
          _InterlockedIncrement((volatile signed __int32 *)(v36 + 4LL * v55));
          if ( i >= 0x3F )
          {
            v54 = 0LL;
          }
        }
        else
        {
          ExFreePoolWithTag(p_Next, 'sAcC');
          Next = NextWorkQueueEntry[1].Next;
          LODWORD(NextWorkQueueEntry[8].Next) = 6;
          NextWorkQueueEntry[3].Next = 0LL;
          if ( LODWORD(Next[33].Next) == 1 && *((_DWORD *)&NextWorkQueueEntry[2].Next + 2) <= 0x20000u )
          {
            break;
          }
          CcPostWorkQueueAsyncRead(NextWorkQueueEntry, 0LL, v50, v51);
        }
LABEL_43:
        v38 = (AutoBoost *)KeAbPreAcquire((__int64)v14, 0LL, 0LL, v33);
        v39 = v38;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v14, v38, (struct _KTHREAD *)v14);
        }
        if ( v39 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v39 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v39 + 10) = 1;
          }
        }
      }
      CcCompleteAsyncRead((__int64)NextWorkQueueEntry);
      CcFreeWorkQueueEntry(NextWorkQueueEntry);
      goto LABEL_43;
    }
    v13 = v54;
  }
  if ( i )
  {
    v17 = MmWaitMultipleForCacheManagerPrefetch((__int64)v67, i, (__int64)v13);
    if ( v17 < i )
    {
      v8 = 1;
      _mm_lfence();
      v19 = ListEntry[v17];
      if ( !v19 || (v20 = v19[3].Next) == 0LL )
      {
        v6 = v57;
        i = v53;
        goto LABEL_49;
      }
      ExFreePoolWithTag(v20, 'sAcC');
      LODWORD(v19[8].Next) = 6;
      v19[3].Next = 0LL;
      v67[v17] = 0LL;
      ListEntry[v17] = 0LL;
      if ( LODWORD(v19[1].Next[33].Next) == 1 && *((_DWORD *)&v19[2].Next + 2) <= 0x20000u )
      {
        CcCompleteAsyncRead((__int64)v19);
        CcFreeWorkQueueEntry(v19);
      }
      else
      {
        CcPostWorkQueueAsyncRead(v19, 0LL, v21, v22);
      }
      v9 = (struct _KLOCK_ENTRIES *)(v53 - 1);
      v53 = (unsigned int)v9;
      for ( i = (unsigned int)v9; v17 < (unsigned int)v9; ListEntry[v49] = ListEntry[v17] )
      {
        v49 = v17++;
        v67[v49] = v67[v17];
      }
      v23 = v59;
      v6 = v57;
      v67[v17] = 0LL;
      ListEntry[v17] = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 4LL * v55));
      v13 = v54;
      if ( !v54 )
      {
        v13 = (void *)(*(_QWORD *)(v6 + 272) + 8 * v62);
        v54 = v13;
      }
      goto LABEL_50;
    }
    goto LABEL_26;
  }
  v18 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
  if ( v18 )
  {
    if ( v18 == STATUS_WAIT_1 )
    {
      v8 = 2;
    }
  }
  else
  {
    v8 = 0;
  }
  if ( !v8 )
  {
    goto LABEL_27;
  }
  if ( v8 == 1 || v8 != 2 )
  {
    goto LABEL_49;
  }
  if ( !v55 )
  {
    ExFreePoolWithTag(P, 'qWcC');
    CcDereferencePartitionAndPrivateVolumeCacheMap(v61, v64);
  }
}
