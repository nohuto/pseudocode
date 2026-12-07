/*
 * XREFs of RtlpHpLargeLockAcquireShared
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     RtlpHpAcquireLockShared
 */

KIRQL __fastcall RtlpHpLargeLockAcquireShared(__int64 a1)
{
  return RtlpHpAcquireLockShared((struct _KTHREAD *)(a1 + 64), *(_BYTE *)a1 & 1);
}
