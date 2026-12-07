/*
 * XREFs of RtlpHpSegMgrUnlock
 * Callers:
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpSegMgrUnlock(__int64 a1, unsigned __int8 a2)
{
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 112), *(_BYTE *)(a1 + 40) & 1, a2);
}
