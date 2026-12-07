/*
 * XREFs of RtlpHpSegMgrLock
 * Callers:
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpSegMgrLock(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 112), *(_BYTE *)(a1 + 40) & 1);
}
