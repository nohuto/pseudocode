/*
 * XREFs of CcReapPrivateVolumeCachemapWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcDereferencePartition
 *     CcReapPrivateVolumeCachemap
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall CcReapPrivateVolumeCachemapWorkerThread(_QWORD *a1)
{
  __int64 v1; // rbx
  char **v3; // r14
  char *v4; // rdi
  __int64 v5; // rax
  char **v6; // rcx
  _QWORD *v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1[7];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (char **)(v1 + 80);
  while ( 1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    v4 = *v3;
    if ( *v3 == (char *)v3 )
    {
      break;
    }
    v5 = *(_QWORD *)v4;
    if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      goto LABEL_7;
    }
    v6 = (char **)*((_QWORD *)v4 + 1);
    if ( *v6 != v4 )
    {
      goto LABEL_7;
    }
    *v6 = (char *)v5;
    *(_QWORD *)(v5 + 8) = v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    CcReapPrivateVolumeCachemap(v4 - 576);
  }
  v7 = *(_QWORD **)(v1 + 104);
  if ( *v7 != v1 + 96 )
  {
LABEL_7:
    __fastfail(3u);
  }
  *a1 = v1 + 96;
  a1[1] = v7;
  *v7 = a1;
  *(_QWORD *)(v1 + 104) = a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return CcDereferencePartition(v1);
}
