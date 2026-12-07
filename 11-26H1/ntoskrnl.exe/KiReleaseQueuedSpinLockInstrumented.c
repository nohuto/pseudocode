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
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  volatile __int64 *v6; // rcx
  __int64 v7; // rax

  v4 = __rdtsc();
  _m_prefetchw(a1);
  v5 = (__int64)*a1;
  if ( !v5 )
  {
    if ( a1 == (volatile signed __int64 **)_InterlockedCompareExchange64(a1[1], 0LL, (signed __int64)a1) )
    {
      return PerfLogSpinLockRelease(a1[1], a2, v4);
    }
    v5 = KxWaitForLockChainValid((__int64 *)a1);
  }
  *a1 = 0LL;
  v6 = (volatile __int64 *)(v5 + 8);
  v7 = (__int64)a1[1];
  if ( (((unsigned __int8)v7 ^ (unsigned __int8)_InterlockedExchange64(v6, v7)) & 4) != 0 )
  {
    KeWakeAddressAll((unsigned __int64)v6);
  }
  return PerfLogSpinLockRelease(a1[1], a2, v4);
}
