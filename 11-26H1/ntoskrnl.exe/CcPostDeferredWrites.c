/*
 * XREFs of CcPostDeferredWrites
 * Callers:
 *     CcCanIWrite
 *     CcDeductDirtyPagesFromExternalCache
 *     CcDeferWrite
 *     CcExitPartition
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcNotifyOfMappedWriteComplete
 *     CcPostDeferredWritesOnVolumeHelper
 *     CcReapPrivateVolumeCachemap
 *     CcUnpinRepinnedBcb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCanIWriteStreamEx
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 */

void __fastcall CcPostDeferredWrites(__int64 a1, __int64 a2)
{
  unsigned int v2; // r13d
  _QWORD *v3; // r14
  KSPIN_LOCK *v6; // r12
  _QWORD *v7; // rsi
  KIRQL v8; // al
  _QWORD *v9; // rdi
  KIRQL v10; // dl
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _KEVENT *v15; // rcx
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v2 = 0;
  v3 = (_QWORD *)(a2 + 1104);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v3 = (_QWORD *)(a1 + 1168);
  }
  v6 = (KSPIN_LOCK *)(a1 + 1216);
  while ( 1 )
  {
    v7 = 0LL;
    v8 = KeAcquireSpinLockRaiseToDpc(v6);
    v9 = (_QWORD *)*v3;
    v10 = v8;
    NewIrql = v8;
    if ( (_QWORD *)*v3 == v3 )
    {
      goto LABEL_15;
    }
    while ( 1 )
    {
      v7 = 0LL;
      if ( v9 == v3 )
      {
        goto LABEL_14;
      }
      v7 = v9 - 3;
      if ( *(_BYTE *)(a1 + 1294) > 1u )
      {
        v13 = *v9;
        if ( *(_QWORD **)(*v9 + 8LL) == v9 )
        {
          v14 = (_QWORD *)v9[1];
          if ( (_QWORD *)*v14 == v9 )
          {
            goto LABEL_13;
          }
        }
LABEL_19:
        __fastfail(3u);
      }
      v11 = *((_DWORD *)v9 - 2);
      v12 = v11 + v2;
      if ( CcCanIWriteStreamEx(a1, a2, (PFILE_OBJECT)*(v9 - 2), v11, v2, 2, 0LL)
        && (!*((_BYTE *)v9 + 64)
         || (__int64)SharedUserData.TickCountQuad >= (__int64)(v9[9]
                                                             + (unsigned int)(10000 * CcSoftThrottleDelay)
                                                             / (unsigned __int64)KeMaximumIncrement)) )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
    }
    v13 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_19;
    }
    v14 = (_QWORD *)v9[1];
    if ( (_QWORD *)*v14 != v9 )
    {
      goto LABEL_19;
    }
    v2 = v12;
LABEL_13:
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
LABEL_14:
    v10 = NewIrql;
LABEL_15:
    KeReleaseSpinLock(v6, v10);
    if ( !v7 )
    {
      break;
    }
    v15 = (_KEVENT *)v7[5];
    if ( v15 )
    {
      KeSetEvent(v15, 0, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v7[7], v7[8]);
      ExFreePoolWithTag(v7, 'wDcC');
      CcDereferencePartitionAndPrivateVolumeCacheMap(a1, a2);
    }
  }
}
