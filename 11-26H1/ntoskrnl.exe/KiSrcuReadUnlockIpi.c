/*
 * XREFs of KiSrcuReadUnlockIpi
 * Callers:
 *     <none>
 * Callees:
 *     KeSrcuReadUnlock
 */

void __fastcall KiSrcuReadUnlockIpi(__int64 a1, _KE_SRCU *a2, _KE_SRCU_LOCK *a3)
{
  KeSrcuReadUnlock(a2, a3);
}
