/*
 * XREFs of CcWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcDebugExceptionFilter
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcOkToAddWriteBehindThread
 *     CcPerfLogWorkItemComplete
 *     CcPerfLogWorkItemDequeue
 *     CcPerfLogWorkItemEnqueue
 *     CcPerformReadAhead
 *     CcReEngageWorkerThreads
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     CcShouldWorkOnThisQueue
 *     CcWriteBehind
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     memset_0
 */

char __fastcall CcWorkerThread(__int64 a1)
{
  int v2; // ecx
  _QWORD *NextWorkQueueEntry; // r14
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // r14d
  int v8; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  bool v13; // zf
  _QWORD *v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v18; // rax
  int v19; // r9d
  __int64 v20; // rax
  __int64 *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // r10
  __int64 v24; // rcx
  __int64 *v25; // r10
  __int64 *v26; // rax
  _QWORD *v27; // rax
  int v29; // eax
  _QWORD *v30; // rax
  _QWORD *v31; // r10
  __int64 v32; // rcx
  __int64 *v33; // r10
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-118h]
  char v35; // [rsp+30h] [rbp-108h]
  __int64 v36; // [rsp+38h] [rbp-100h]
  __int64 v37; // [rsp+40h] [rbp-F8h]
  _QWORD *v38; // [rsp+48h] [rbp-F0h]
  __int64 v39; // [rsp+50h] [rbp-E8h]
  __int64 v40; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-D8h]
  int v42; // [rsp+68h] [rbp-D0h]
  __int64 v43; // [rsp+70h] [rbp-C8h]
  unsigned int v44; // [rsp+78h] [rbp-C0h]
  __int64 v45; // [rsp+80h] [rbp-B8h]
  __int64 *v46; // [rsp+88h] [rbp-B0h]
  _QWORD *v47; // [rsp+90h] [rbp-A8h]
  __int64 v48; // [rsp+98h] [rbp-A0h]
  __int64 v49; // [rsp+A0h] [rbp-98h]
  __int64 v50; // [rsp+A8h] [rbp-90h]
  _QWORD *v51; // [rsp+B0h] [rbp-88h]
  __int64 v52; // [rsp+B8h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-70h] BYREF
  _KLOCK_QUEUE_HANDLE v54; // [rsp+E0h] [rbp-58h] BYREF
  char v55; // [rsp+148h] [rbp+10h]
  char v56; // [rsp+150h] [rbp+18h]
  int v57; // [rsp+158h] [rbp+20h]

  v40 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v54, 0, sizeof(v54));
  v41 = 0LL;
  v2 = *(_DWORD *)(a1 + 32);
  v57 = v2;
  if ( (unsigned int)(v2 - 1) > 1 )
  {
    KeBugCheckEx(0x34u, 0x19E0uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v38 = 0LL;
  NextWorkQueueEntry = 0LL;
  v35 = 0;
  v42 = v2;
  v56 = v2 == 2;
  v4 = *(_QWORD *)(a1 + 56);
  v48 = v4;
  v43 = *(_QWORD *)(a1 + 72);
  v5 = v43;
  v49 = v43;
  v45 = v43;
  v39 = v43;
  v46 = (__int64 *)(a1 + 64);
  v6 = *(_QWORD *)(a1 + 64);
  v37 = v6;
  v50 = v6;
  while ( 1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    if ( v35 )
    {
      *(_BYTE *)(v5 + 196) = 0;
      v35 = 0;
      CcReEngageWorkerThreads(v4, v5, *(_DWORD *)(v5 + 180), *(_DWORD *)(v5 + 184));
    }
    if ( v41 == (_QWORD *)35422 )
    {
      if ( *((_DWORD *)NextWorkQueueEntry + 32) == 2 )
      {
        *(_QWORD *)(NextWorkQueueEntry[2] + 504LL) = NextWorkQueueEntry;
      }
      v27 = (_QWORD *)v38[1];
      if ( (_QWORD *)*v27 != v38 )
      {
        goto LABEL_48;
      }
      *NextWorkQueueEntry = v38;
      NextWorkQueueEntry[1] = v27;
      *v27 = NextWorkQueueEntry;
      v38[1] = NextWorkQueueEntry;
      v41 = 0LL;
    }
    v7 = v57;
    if ( v57 == 2 )
    {
      if ( *(_BYTE *)(v5 + 225) )
      {
        break;
      }
    }
    v8 = 0;
    v9 = (_QWORD *)(v5 + 72);
    v10 = (_QWORD *)(v5 + 88);
    v11 = (_QWORD *)(v5 + 104);
    while ( 1 )
    {
      do
      {
        if ( v7 != 2 )
        {
          if ( (v8 & 1) == 0 )
          {
            v8 |= 1u;
            if ( (_QWORD *)*v9 != v9 )
            {
              v12 = 72LL;
              goto LABEL_14;
            }
          }
          if ( (v8 & 2) == 0 )
          {
            v8 |= 2u;
            if ( (_QWORD *)*v10 != v10 )
            {
              v12 = 88LL;
              goto LABEL_14;
            }
          }
        }
        if ( (v8 & 4) != 0 || (_QWORD *)*v11 == v11 )
        {
          v6 = v37;
          goto LABEL_46;
        }
        v8 |= 4u;
        v12 = 104LL;
LABEL_14:
        v36 = v12;
        v38 = (_QWORD *)(v45 + v12);
        v13 = !CcShouldWorkOnThisQueue(v4, v5, v45 + v12, v56);
        v9 = (_QWORD *)(v5 + 72);
        v10 = (_QWORD *)(v5 + 88);
        v11 = (_QWORD *)(v5 + 104);
      }
      while ( v13 );
      v52 = v36;
      v51 = v38;
      NextWorkQueueEntry = CcFindNextWorkQueueEntry((__int64)v10, v5, v38);
      v47 = NextWorkQueueEntry;
      v9 = (_QWORD *)(v5 + 72);
      v10 = (_QWORD *)(v5 + 88);
      v11 = (_QWORD *)(v5 + 104);
      if ( NextWorkQueueEntry )
      {
        break;
      }
      v7 = v57;
    }
    v55 = 0;
    if ( *(_BYTE *)(v5 + 224)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v5 + 216) + (unsigned int)CcExtraWBThreadDelay
      && *(_QWORD *)(v5 + 56) == v5 + 56
      && *(_DWORD *)(v4 + 976)
      && *(_QWORD *)(v5 + 104) != v5 + 104
      && *(_QWORD *)(v5 + 136) != v5 + 136 )
    {
      v29 = CcOkToAddWriteBehindThread(v4, v5);
      *(_QWORD *)(v5 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( *(_DWORD *)(v5 + 152) && v29 == 3 )
      {
        *(_BYTE *)(v5 + 225) = 1;
      }
      if ( v29 == 2 )
      {
        v30 = (_QWORD *)(v5 + 136);
        v31 = *(_QWORD **)(v5 + 136);
        if ( v31[1] == v5 + 136 )
        {
          v32 = *v31;
          if ( *(_QWORD **)(*v31 + 8LL) == v31 )
          {
            *v30 = v32;
            *(_QWORD *)(v32 + 8) = v30;
            ++*(_DWORD *)(v5 + 152);
            CcReferencePartitionAndPrivateVolumeCacheMap(v4, v37);
            *v33 = 0LL;
            ExQueueWorkItemToPartition(v33, 0, *(_DWORD *)(v5 + 24));
            v55 = 1;
            goto LABEL_17;
          }
        }
LABEL_48:
        __fastfail(3u);
      }
    }
LABEL_17:
    if ( v36 == 104 )
    {
      *(_QWORD *)(v5 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( !CcIsWriteBehindThreadpoolAtLowPriority(v4)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v5 + 208) + (unsigned int)CcExtraWBThreadDelay
      && *(_QWORD *)(v5 + 56) == v5 + 56
      && (_QWORD *)*v14 != v14 )
    {
      v22 = (_QWORD *)(v5 + 136);
      v23 = *(_QWORD **)(v5 + 136);
      if ( v23 != (_QWORD *)(v5 + 136) && !*(_DWORD *)(v5 + 152) )
      {
        if ( (_QWORD *)v23[1] != v22 )
        {
          goto LABEL_48;
        }
        v24 = *v23;
        if ( *(_QWORD **)(*v23 + 8LL) != v23 )
        {
          goto LABEL_48;
        }
        *v22 = v24;
        *(_QWORD *)(v24 + 8) = v22;
        ++*(_DWORD *)(v5 + 152);
        CcReferencePartitionAndPrivateVolumeCacheMap(v4, v37);
        *v25 = 0LL;
        ExQueueWorkItemToPartition(v25, 0, *(_DWORD *)(v5 + 24));
        *(_QWORD *)(v5 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v55 = 1;
      }
    }
    v15 = 0;
    v16 = 188LL;
    if ( v36 != 104 )
    {
      v16 = 192LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v39 + v16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( (xmmword_140FC1C10 & 0x20000) != 0 )
    {
      if ( v55 )
      {
        CcLogExtraWBThreadAction(v4, v5, 2);
      }
      if ( (xmmword_140FC1C10 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemDequeue((__int64)NextWorkQueueEntry);
      }
    }
    switch ( *((_DWORD *)NextWorkQueueEntry + 32) )
    {
      case 1:
        CcPerformReadAhead((__int64)NextWorkQueueEntry, NextWorkQueueEntry[2]);
        break;
      case 2:
        CurrentThread = KeGetCurrentThread();
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
        do
        {
          v41 = NextWorkQueueEntry;
          CcWriteBehind(NextWorkQueueEntry[2], (__int64)&v40, v5);
          if ( v15 >= 0xA )
          {
            break;
          }
          v44 = ++v15;
        }
        while ( v41 == (_QWORD *)35422 );
        v18 = KeGetCurrentThread();
        *((_DWORD *)&v18[1].SwapListEntry + 3) &= ~2u;
        break;
      case 3:
        v19 = *((_DWORD *)NextWorkQueueEntry + 4);
        if ( *v46 )
        {
          CcLazyWriteScanVolume(*v46, v5, (__int64)NextWorkQueueEntry, v19, BugCheckParameter4);
        }
        else
        {
          CcLazyWriteScan(v4, v5, (__int64)NextWorkQueueEntry, v19);
        }
        break;
      case 4:
        KeSetEvent((PRKEVENT)NextWorkQueueEntry[2], 0, 0);
        v35 = 1;
        break;
    }
    v6 = v37;
    v20 = 188LL;
    if ( v36 != 104 )
    {
      v20 = 192LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v39 + v20));
    if ( v41 == (_QWORD *)35422 )
    {
      if ( (xmmword_140FC1C10 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemEnqueue((__int64)v38, (__int64)NextWorkQueueEntry, 1, 0);
      }
    }
    else
    {
      if ( (xmmword_140FC1C10 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemComplete((__int64)NextWorkQueueEntry);
      }
      CcFreeWorkQueueEntry((PSLIST_ENTRY)NextWorkQueueEntry);
    }
  }
  *(_BYTE *)(v5 + 225) = 0;
LABEL_46:
  if ( v7 == 2 )
  {
    v26 = *(__int64 **)(v39 + 144);
    if ( *v26 != v5 + 136 )
    {
      goto LABEL_48;
    }
    *(_QWORD *)a1 = v5 + 136;
    *(_QWORD *)(a1 + 8) = v26;
    *v26 = a1;
    *(_QWORD *)(v39 + 144) = a1;
    --*(_DWORD *)(v5 + 152);
  }
  else
  {
    v21 = *(__int64 **)(v39 + 64);
    if ( *v21 != v5 + 56 )
    {
      goto LABEL_48;
    }
    *(_QWORD *)a1 = v5 + 56;
    *(_QWORD *)(a1 + 8) = v21;
    *v21 = a1;
    *(_QWORD *)(v39 + 64) = a1;
    --*(_DWORD *)(v5 + 48);
  }
  if ( *(_BYTE *)(v5 + 224) && !*(_DWORD *)(v43 + 152) && *(_DWORD *)(v43 + 48) <= 1u )
  {
    *(_BYTE *)(v5 + 224) = 0;
    memset_0(*(void **)(v4 + 1136), 0, 8LL * (unsigned int)(*(_DWORD *)(v4 + 864) + 1));
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6
    && v7 != 2
    && *(_DWORD *)(v5 + 48) <= 1u
    && *(_QWORD *)(v6 + 992) >= (unsigned __int64)*(unsigned int *)(v6 + 1040)
    && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v6 + 1600) + 5000000LL )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v54);
    if ( *(_BYTE *)(v6 + 1173) && *(_BYTE *)(v6 + 1236) )
    {
      KeSetEvent((PRKEVENT)(v6 + 1576), 0, 0);
    }
    KeReleaseInStackQueuedSpinLock(&v54);
  }
  if ( (xmmword_140FC1C10 & 0x20000) != 0 && v7 == 2 )
  {
    CcLogExtraWBThreadAction(v4, v5, 3);
  }
  return CcDereferencePartitionAndPrivateVolumeCacheMap(v4, v6);
}
