/*
 * XREFs of IppResetPrefixPolicy @ 0x1C00A5DEC
 * Callers:
 *     IppStartPrefixPolicyModule @ 0x1C00A5D10 (IppStartPrefixPolicyModule.c)
 *     IpSetAllPrefixPolicyParameters @ 0x1C016EFD0 (IpSetAllPrefixPolicyParameters.c)
 *     IppCleanupPrefixPolicyModule @ 0x1C016F110 (IppCleanupPrefixPolicyModule.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 */

void IppResetPrefixPolicy()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0LL;
  RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
  if ( qword_1C01C2DB8 != DefaultPrefixPolicies )
  {
    v0 = qword_1C01C2DB8;
    qword_1C01C2DB8 = DefaultPrefixPolicies;
    dword_1C01C2DB0 = DefaultPrefixPoliciesCount;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
}
