/*
 * XREFs of PopGetCurrentWakeInfos
 * Callers:
 *     PopGetWakeSource
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall PopGetCurrentWakeInfos(_QWORD *a1)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebx
  _QWORD *Pool2; // rax
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 i; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
  v3 = PopWakeInfoCount;
  if ( PopWakeInfoCount )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)PopWakeInfoCount, ' meM');
    v2 = Pool2;
    if ( Pool2 )
    {
      v6 = PopWakeInfoList;
      for ( i = 0LL; (__int64 *)v6 != &PopWakeInfoList && (unsigned int)i < v3; i = (unsigned int)(i + 1) )
      {
        Pool2[i] = v6;
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 16));
        v6 = *(_QWORD *)v6;
      }
    }
    else
    {
      v3 = 0;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = v3;
  *a1 = v2;
  return result;
}
