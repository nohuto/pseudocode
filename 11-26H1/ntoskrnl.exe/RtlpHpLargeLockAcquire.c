/*
 * XREFs of RtlpHpLargeLockAcquire
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpLargeLockAcquire(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 64), *(_BYTE *)a1 & 1);
}
