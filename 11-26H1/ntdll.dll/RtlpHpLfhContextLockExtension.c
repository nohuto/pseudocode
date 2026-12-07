/*
 * XREFs of RtlpHpLfhContextLockExtension
 * Callers:
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextTlsCleanup
 *     RtlpHpLfhPrivateSlotCreate
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpHpLfhContextLockExtension(_RTL_SRWLOCK *a1)
{
  RtlAcquireSRWLockExclusive(a1 + 16);
  return -1;
}
