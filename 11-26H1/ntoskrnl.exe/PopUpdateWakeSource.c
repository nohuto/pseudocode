/*
 * XREFs of PopUpdateWakeSource
 * Callers:
 *     PopRequestCompletion
 *     PoSetSystemWakeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopUpdateWakeSource(PVOID Object)
{
  _QWORD *Pool2; // rbx
  __int64 result; // rax
  _QWORD *v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, ' meM');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
  if ( PopCurrentWakeInfo && (unsigned int)PopWakeSourceWorkState <= 1 )
  {
    ObfReferenceObjectWithTag(Object, 'gDoP');
    Pool2[2] = Object;
    v4 = (_QWORD *)qword_140F13278;
    if ( *(PVOID **)qword_140F13278 != &PopWakeSourceWorkList )
    {
      __fastfail(3u);
    }
    *Pool2 = &PopWakeSourceWorkList;
    Pool2[1] = v4;
    *v4 = Pool2;
    qword_140F13278 = (__int64)Pool2;
    Pool2 = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = 0LL;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, ' meM');
    return 0LL;
  }
  return result;
}
