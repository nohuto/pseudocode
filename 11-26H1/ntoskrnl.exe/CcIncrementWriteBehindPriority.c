/*
 * XREFs of CcIncrementWriteBehindPriority
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

void __fastcall CcIncrementWriteBehindPriority(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // eax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 *v11; // rbx
  unsigned __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = *(_DWORD *)(a1 + 560);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 == -1 )
  {
    v2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  v4 = v2 % CcNumberNumaNodes;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 600) + 8 * v4 + 64);
  }
  else
  {
    v5 = *(_QWORD *)(v1 + 8 * v4 + 128);
  }
  v6 = *(_QWORD *)(a1 + 504);
  if ( v6 && (v6 & 1) == 0 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 832), &LockHandle);
    v8 = *(_QWORD *)(a1 + 504);
    if ( !v8 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    *(_QWORD *)(a1 + 504) = v8 | 1;
    v9 = *(_QWORD *)v8;
    if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) == v8 )
    {
      v10 = *(_QWORD **)(v8 + 8);
      if ( *v10 == v8 )
      {
        *v10 = v9;
        v11 = 0LL;
        *(_QWORD *)(v9 + 8) = v10;
        *(_QWORD *)(v8 + 8) = 0LL;
        *(_QWORD *)v8 = 0LL;
        v12 = *(unsigned __int64 **)(v5 + 80);
        if ( *v12 == v5 + 72 )
        {
          *(_QWORD *)v8 = v5 + 72;
          *(_QWORD *)(v8 + 8) = v12;
          *v12 = v8;
          *(_QWORD *)(v5 + 80) = v8;
          if ( *(_BYTE *)(v5 + 196) )
          {
            goto LABEL_19;
          }
          v13 = (__int64 *)(v5 + 56);
          v14 = *(__int64 **)(v5 + 56);
          if ( v14 == (__int64 *)(v5 + 56) )
          {
            goto LABEL_19;
          }
          if ( (__int64 *)v14[1] == v13 )
          {
            v15 = *v14;
            if ( *(__int64 **)(*v14 + 8) == v14 )
            {
              *v13 = v15;
              v11 = v14;
              *(_QWORD *)(v15 + 8) = v13;
              ++*(_DWORD *)(v5 + 48);
              CcReferencePartitionAndPrivateVolumeCacheMap(v1, v7);
LABEL_19:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( v11 )
              {
                *v11 = 0LL;
                ExQueueWorkItemToPartition(v11, 0, *(_DWORD *)(v5 + 24));
              }
              return;
            }
          }
        }
      }
    }
    __fastfail(3u);
  }
}
