/*
 * XREFs of PspUnlockJobExclusiveUnlessRoot
 * Callers:
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 * Callees:
 *     ExReleaseFastResourceExclusive
 */

void __fastcall PspUnlockJobExclusiveUnlessRoot(__int64 a1)
{
  if ( a1 != *(_QWORD *)(a1 + 1312) )
  {
    ExReleaseFastResourceExclusive(a1 + 56);
  }
}
