/*
 * XREFs of KiReleaseQueuedSpinLockInstrumented
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     CcGetVirtualAddress
 *     ExpAcquireFastResourceExclusiveSlow
 *     IoGetAttachedDeviceReference
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopIncrementDeviceObjectRefCount
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseCancelSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 * Callees:
 *     KeWakeAddressAll
 *     KxWaitForLockChainValid
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall KiReleaseQueuedSpinLockInstrumented(volatile signed __int64 **a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  volatile __int64 *v6; // rcx
  volatile signed __int64 *v7; // rax
  __int64 result; // rax

  v4 = __rdtsc();
  _m_prefetchw(a1);
  v5 = (__int64)*a1;
  if ( !v5 )
  {
    if ( a1 == (volatile signed __int64 **)_InterlockedCompareExchange64(a1[1], 0LL, (signed __int64)a1) )
    {
      goto LABEL_6;
    }
    v5 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)a1);
  }
  *a1 = 0LL;
  v6 = (volatile __int64 *)(v5 + 8);
  v7 = a1[1];
  if ( (((unsigned __int8)v7 ^ (unsigned __int8)_InterlockedExchange64(v6, (__int64)v7)) & 4) != 0 )
  {
    KeWakeAddressAll((unsigned __int64)v6);
  }
LABEL_6:
  PerfLogSpinLockRelease((__int64)a1[1], a2, v4);
  return result;
}
