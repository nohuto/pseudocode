/*
 * XREFs of PopLogDisabledSleepReason
 * Callers:
 *     PopFilterCapabilities
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     PopLogSleepDisabled
 *     PopRemoveReasonRecordByReasonCode
 */

__int64 PopLogDisabledSleepReason()
{
  int v0; // edi
  __int64 v1; // rsi
  unsigned int v2; // ebx
  __int64 v3; // rax
  size_t v5; // rbx
  PVOID Pool2; // rax
  void *v7; // rsi
  __int64 v8; // rcx
  _DWORD *v9; // r8

  v0 = 0;
  LODWORD(v1) = 0;
  v2 = 0;
  ExAcquireFastMutex(&PopDisableSleepMutex);
  PopRemoveReasonRecordByReasonCode(13);
  v3 = PopDisableSleepList;
  if ( (__int64 *)PopDisableSleepList != &PopDisableSleepList )
  {
    do
    {
      v0 |= *(_DWORD *)(v3 + 20);
      v1 = (unsigned int)(v1 + 1);
      v3 = *(_QWORD *)v3;
    }
    while ( (__int64 *)v3 != &PopDisableSleepList );
    if ( v0 )
    {
      v5 = 8 * v1;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v1, 'fubc');
      v7 = Pool2;
      if ( Pool2 )
      {
        v8 = PopDisableSleepList;
        v9 = Pool2;
        while ( (__int64 *)v8 != &PopDisableSleepList )
        {
          *v9 = *(_DWORD *)(v8 + 16);
          v9 += 2;
          *(v9 - 1) = *(_DWORD *)(v8 + 20);
          v8 = *(_QWORD *)v8;
        }
        v2 = PopLogSleepDisabled(13, v0, Pool2, v5);
        ExFreePoolWithTag(v7, 'fubc');
      }
      else
      {
        v2 = -1073741670;
      }
    }
  }
  KeReleaseGuardedMutex(&PopDisableSleepMutex);
  return v2;
}
