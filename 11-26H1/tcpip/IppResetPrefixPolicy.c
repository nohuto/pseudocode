/*
 * XREFs of IppResetPrefixPolicy @ 0x140198F64
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x140198DD0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x140198F00 (IppCleanupPrefixPolicyModule.c)
 *     IppStartPrefixPolicyModule @ 0x140199190 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
    ExFreePoolWithTag(v0, 0);
}
