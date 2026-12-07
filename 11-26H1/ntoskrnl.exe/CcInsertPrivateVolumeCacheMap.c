/*
 * XREFs of CcInsertPrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 *     CcFindPrivateVolumeCacheMap
 * Callees:
 *     DbgPrintEx
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeResetEvent
 */

char __fastcall CcInsertPrivateVolumeCacheMap(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, _BYTE *a6)
{
  const void *v6; // r15
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v12; // rcx
  _QWORD *i; // rax
  char v14; // bp
  _DWORD *v15; // rsi
  struct _KTHREAD *v16; // r10
  const char *v17; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rbx
  _QWORD *v21; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE v23; // [rsp+78h] [rbp-50h] BYREF

  v6 = *(const void **)(a2 + 16);
  *a3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v23, 0, sizeof(v23));
  CurrentThread = KeGetCurrentThread();
  *a6 = 0;
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcInsertPrivateVolumeCacheMap: VCM:%p(vid:%2lx), DO:%p, PVCM:%p(vid:%2lx)\n",
    LODWORD(CurrentThread[1].CycleTime),
    CurrentThread[1].CurrentRunTime,
    *(const void **)(a2 + 40),
    *(_DWORD *)(a2 + 24),
    v6,
    (const void *)a2,
    *(_DWORD *)(a2 + 24));
  if ( !a4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  }
  v12 = (_QWORD *)(a1 + 32);
  for ( i = *(_QWORD **)(a1 + 32); i != v12; i = (_QWORD *)*i )
  {
    if ( (const void *)*(i - 70) == v6 )
    {
      v14 = 0;
      *a3 = i - 72;
      ++*((_DWORD *)i - 143);
      v15 = (_DWORD *)(a1 + 48);
      goto LABEL_12;
    }
  }
  v19 = *(_QWORD **)(a1 + 40);
  if ( (_QWORD *)*v19 != v12 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 576) = v12;
  v14 = 1;
  *(_QWORD *)(a2 + 584) = v19;
  *v19 = a2 + 576;
  *(_QWORD *)(a1 + 40) = a2 + 576;
  *(_BYTE *)(a2 + 1173) = 1;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 48);
  }
  v15 = (_DWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    KeResetEvent((PRKEVENT)(a1 + 56));
  }
LABEL_12:
  if ( !a4 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v14 )
  {
    if ( a4 )
    {
      *a6 = 1;
    }
    else
    {
      v20 = *(_QWORD *)(a2 + 40);
      if ( v20 )
      {
        KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v23);
        v21 = *(_QWORD **)(v20 + 224);
        *(_QWORD *)(a2 + 592) = v20 + 216;
        *(_QWORD *)(a2 + 600) = v21;
        *v21 = a2 + 592;
        *(_QWORD *)(v20 + 224) = a2 + 592;
        KeReleaseInStackQueuedSpinLock(&v23);
      }
    }
  }
  v16 = KeGetCurrentThread();
  v17 = "YES";
  if ( !v14 )
  {
    v17 = "NO";
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcInsertPrivateVolumeCacheMap: VCM:%p(vid:%2lx), DO:%p, PVCM:%p(vid:%2lx), PVCMCount:%lu, Inserted:%s\n",
    LODWORD(v16[1].CycleTime),
    v16[1].CurrentRunTime,
    *(const void **)(a2 + 40),
    *(_DWORD *)(a2 + 24),
    v6,
    (const void *)a2,
    *(_DWORD *)(a2 + 24),
    *v15,
    v17);
  return v14;
}
