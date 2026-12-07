/*
 * XREFs of IppResetPrefixPolicy
 * Callers:
 *     IppCleanupPrefixPolicyModule
 *     IppStartPrefixPolicyModule
 *     IpSetAllPrefixPolicyParameters
 * Callees:
 *     RtlAcquireWriteLock
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0LL;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( Src != DefaultPrefixPolicies )
  {
    v0 = Src;
    Src = DefaultPrefixPolicies;
    dword_140232C70 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 0);
  }
}
