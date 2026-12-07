/*
 * XREFs of FsRtlpAllocateOplock
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockStoreKeyForDeleteOperation
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_3139415354__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 */

_QWORD *FsRtlpAllocateOplock()
{
  _QWORD *Pool2; // rbx
  _KEVENT *v1; // rax
  _QWORD *v2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, 0xC0uLL, 'orSF');
  v1 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 0x38uLL, 'orSF');
  Pool2[19] = v1;
  v1->Header.LockNV = 1;
  v1->Header.WaitListHead.Flink = 0LL;
  LODWORD(v1->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(v1 + 1, SynchronizationEvent, 0);
  Pool2[6] = Pool2 + 5;
  Pool2[5] = Pool2 + 5;
  Pool2[8] = Pool2 + 7;
  Pool2[7] = Pool2 + 7;
  Pool2[10] = Pool2 + 9;
  Pool2[9] = Pool2 + 9;
  Pool2[12] = Pool2 + 11;
  Pool2[11] = Pool2 + 11;
  Pool2[14] = Pool2 + 13;
  Pool2[13] = Pool2 + 13;
  Pool2[16] = Pool2 + 15;
  Pool2[15] = Pool2 + 15;
  if ( (unsigned int)Feature_3139415354__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, 0x10uLL, 'orSF');
    Pool2[20] = v2;
    *v2 = Pool2;
    *(_DWORD *)(Pool2[20] + 8LL) = 0;
  }
  *((_DWORD *)Pool2 + 36) = 1;
  return Pool2;
}
