/*
 * XREFs of ExDisableResourceBoostLite
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __stdcall ExDisableResourceBoostLite(PERESOURCE Resource)
{
  __int64 ReservedLowFlags; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  ReservedLowFlags = Resource->ReservedLowFlags;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  KeAcquireInStackQueuedSpinLock(&Resource->SpinLock, &LockHandle);
  Resource->ReservedLowFlags |= 8u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
