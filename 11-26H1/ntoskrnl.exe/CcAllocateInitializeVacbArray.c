/*
 * XREFs of CcAllocateInitializeVacbArray
 * Callers:
 *     CcGetVirtualAddress
 *     CcInitializePartitionVacbs
 * Callees:
 *     ExAllocatePoolWithTag
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

_QWORD *CcAllocateInitializeVacbArray()
{
  KIRQL v0; // al
  _QWORD *PoolWithTag; // rax
  _QWORD *v3; // rbx
  __int64 i; // rdx
  __int64 v5; // rcx
  KIRQL v6; // al

  v0 = KeAcquireQueuedSpinLock(4uLL);
  if ( (unsigned int)CcVacbArraysAllocated < 0x500 )
  {
    ++CcVacbArraysAllocated;
    KeReleaseQueuedSpinLock(4uLL, v0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x20000uLL, 'aVcC');
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      for ( i = 0LL; i != 3276; ++i )
      {
        v5 = 5 * i;
        PoolWithTag[v5 + 6] = PoolWithTag;
      }
    }
    else
    {
      v6 = KeAcquireQueuedSpinLock(4uLL);
      --CcVacbArraysAllocated;
      KeReleaseQueuedSpinLock(4uLL, v6);
    }
    return v3;
  }
  else
  {
    KeReleaseQueuedSpinLock(4uLL, v0);
    return 0LL;
  }
}
