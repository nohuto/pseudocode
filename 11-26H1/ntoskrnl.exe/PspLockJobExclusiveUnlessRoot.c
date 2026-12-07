/*
 * XREFs of PspLockJobExclusiveUnlessRoot
 * Callers:
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 * Callees:
 *     ExAcquireFastResourceExclusive
 */

char __fastcall PspLockJobExclusiveUnlessRoot(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 1312);
  if ( a1 != v1 )
  {
    LOBYTE(v1) = ExAcquireFastResourceExclusive(a1 + 56, 0LL, 1);
  }
  return v1;
}
