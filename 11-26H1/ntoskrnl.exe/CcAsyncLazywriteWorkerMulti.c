/*
 * XREFs of CcAsyncLazywriteWorkerMulti
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcFindNextWBWorkQueueEntry
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcFreeWorkQueueEntry
 *     CcQueueAsyncLazywriteCompletion
 *     CcRepostToSynchronousLazywriter
 *     CcWriteBehindAsyncFlushOneRange
 *     CcWriteBehindAsyncPreProcess
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     memset_0
 */

void __fastcall CcAsyncLazywriteWorkerMulti(__int64 a1)
{
  unsigned int v1; // r12d
  _DWORD *v2; // rsi
  int v3; // edi
  __int64 v4; // r13
  __int64 v5; // r15
  int CycleTime; // r9d
  unsigned int CurrentRunTime; // eax
  unsigned int v8; // edx
  KSPIN_LOCK *v9; // r15
  ULONG v10; // esi
  char v11; // al
  ULONG v12; // r14d
  _QWORD *v13; // rbx
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r8
  __int64 v17; // rcx
  _SLIST_ENTRY *NextWBWorkQueueEntry; // rbx
  int v19; // eax
  char v20; // r8
  __int64 Next; // r14
  char v22; // al
  char v23; // dl
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // r15
  char v28; // al
  __int64 v29; // rcx
  BOOLEAN Alertable[4]; // [rsp+28h] [rbp-D8h]
  unsigned int v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  KSPIN_LOCK *v33; // [rsp+60h] [rbp-A0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v35; // [rsp+80h] [rbp-80h]
  PVOID Object[3]; // [rsp+88h] [rbp-78h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v38[64]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v39[64]; // [rsp+300h] [rbp+200h] BYREF
  struct _KWAIT_BLOCK v40; // [rsp+500h] [rbp+400h] BYREF

  if ( !a1 )
  {
    return;
  }
  v1 = *(_DWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    return;
  }
  v2 = *(_DWORD **)(a1 + 64);
  v3 = 3;
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 56);
  CycleTime = KeGetCurrentThread()[1].CycleTime;
  *(_DWORD *)Alertable = v2[6];
  CurrentRunTime = KeGetCurrentThread()[1].CurrentRunTime;
  v32 = v4;
  v35 = v2;
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Starting worker thread(tid-%x, %p)\n",
    CycleTime,
    CurrentRunTime,
    *(_DWORD *)Alertable,
    0,
    KeGetCurrentThread());
  memset_0(v38, 0, sizeof(v38));
  memset_0(v39, 0, sizeof(v39));
  v8 = v2[402];
  Object[1] = v2 + 294;
  Object[0] = (PVOID)(v4 + 328);
  if ( v8 >= 0x40 )
  {
    v8 = 63;
  }
  v38[0] = (PVOID)(v4 + 328);
  v9 = (KSPIN_LOCK *)(v5 + 832);
  v31 = v8;
  v33 = v9;
  v10 = 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = *(_BYTE *)(v4 + 196);
      v12 = v10 - 1;
      if ( v11 && v10 == 1 )
      {
LABEL_29:
        v3 = 0;
LABEL_30:
        v13 = (_QWORD *)(v4 + 312);
        goto LABEL_31;
      }
      if ( v12 < v8 )
      {
        v13 = (_QWORD *)(v4 + 312);
        if ( *(_QWORD *)(v4 + 312) != v4 + 312 && !v11 )
        {
          break;
        }
      }
      if ( v10 == 1 )
      {
        v14 = KeWaitForMultipleObjects(
                2u,
                Object,
                WaitAny,
                WrFreePage,
                0,
                0,
                &CcAsyncWriteBehindWaitTimeout,
                &WaitBlockArray);
        v15 = v14;
        if ( v14 == STATUS_TIMEOUT )
        {
          v3 = 3;
        }
        else if ( v14 )
        {
          if ( v14 == STATUS_WAIT_1 )
          {
            v3 = 2;
          }
        }
        else
        {
          v3 = 0;
        }
        if ( !v3 )
        {
          goto LABEL_30;
        }
        if ( v3 != 1 )
        {
          if ( v3 != 2 )
          {
            goto LABEL_52;
          }
          goto LABEL_24;
        }
      }
      else
      {
        v15 = KeWaitForMultipleObjects(v10, v38, WaitAny, WrFreePage, 0, 0, 0LL, &v40);
        if ( !v15 )
        {
          goto LABEL_29;
        }
        v3 = 1;
      }
      v8 = v31;
      if ( v15 < v10 )
      {
        _mm_lfence();
        v26 = v39[v15];
        if ( v26 )
        {
          v27 = *(_QWORD *)(v26 + 16);
          if ( v27 )
          {
            if ( !CcFlushCachePostProcessOneRange(*(_QWORD *)(v26 + 16))
              || (v28 = CcWriteBehindAsyncFlushOneRange(v27), v9 = v33, v8 = v31, !v28) )
            {
              v38[v15] = 0LL;
              v39[v15] = 0LL;
              --v10;
              CcQueueAsyncLazywriteCompletion(v26, 1, 1);
              for ( ; v15 < v12; v39[v29] = v39[v15] )
              {
                v29 = v15++;
                v38[v29] = v38[v15];
              }
              v4 = v32;
              v1 = 0;
              v9 = v33;
              v38[v15] = 0LL;
              v39[v15] = 0LL;
              _InterlockedDecrement(*(volatile signed __int32 **)(v32 + 352));
              goto LABEL_63;
            }
          }
          else
          {
            v9 = v33;
          }
        }
        v1 = 0;
        v4 = v32;
      }
    }
    v3 = 0;
LABEL_31:
    KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    while ( (_QWORD *)*v13 != v13 && v10 - 1 < v31 )
    {
      NextWBWorkQueueEntry = (_SLIST_ENTRY *)CcFindNextWBWorkQueueEntry(v17, v4, v13, v10 - 1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( !NextWBWorkQueueEntry )
      {
        KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
        break;
      }
      if ( LODWORD(NextWBWorkQueueEntry[8].Next) == 4 )
      {
        KeSetEvent((PRKEVENT)NextWBWorkQueueEntry[1].Next, 0, 0);
        CcFreeWorkQueueEntry(NextWBWorkQueueEntry);
        KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
        *(_BYTE *)(v4 + 196) = 0;
        goto LABEL_37;
      }
      v19 = CcWriteBehindAsyncPreProcess(
              (__int64)NextWBWorkQueueEntry,
              (__int64)(&NextWBWorkQueueEntry[3].Next + 1),
              (__int64)&NextWBWorkQueueEntry[2]);
      if ( v19 == 1 )
      {
        v20 = 0;
        goto LABEL_44;
      }
      if ( v19 == 2 )
      {
        CcRepostToSynchronousLazywriter((__int64)NextWBWorkQueueEntry);
      }
      else
      {
        Next = (__int64)NextWBWorkQueueEntry[1].Next;
        v22 = CcFlushCachePreProcess(Next);
        *(_QWORD *)(Next + 96) = 0LL;
        if ( !v22 )
        {
          v20 = 1;
LABEL_44:
          v23 = 0;
LABEL_48:
          CcQueueAsyncLazywriteCompletion((__int64)NextWBWorkQueueEntry, v23, v20);
          goto LABEL_49;
        }
        if ( !CcWriteBehindAsyncFlushOneRange(Next) )
        {
          v20 = 1;
          v23 = 1;
          goto LABEL_48;
        }
        v24 = v10++;
        v38[v24] = *(PVOID *)(Next + 72);
        v25 = *(_QWORD *)(v4 + 352);
        v39[v24] = NextWBWorkQueueEntry;
        _InterlockedIncrement((volatile signed __int32 *)(v25 + 4LL * v1));
      }
LABEL_49:
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
LABEL_37:
      v13 = (_QWORD *)(v4 + 312);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_52:
    if ( v3 == 3 )
    {
      break;
    }
LABEL_63:
    v8 = v31;
  }
LABEL_24:
  v16 = "ExitEvent";
  if ( v3 != 2 )
  {
    v16 = "Inactivity";
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcAsyncLazywriteWorkerMulti(vid-%02x): Exiting worker thread (tid-%x, %p) due to %s.\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    v35[6],
    v1,
    KeGetCurrentThread(),
    v16);
}
