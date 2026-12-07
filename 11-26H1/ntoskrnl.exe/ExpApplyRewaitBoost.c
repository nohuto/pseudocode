/*
 * XREFs of ExpApplyRewaitBoost
 * Callers:
 *     ExpWaitForResource
 * Callees:
 *     ExpApplyPriorityBoost
 */

void __fastcall ExpApplyRewaitBoost(__int64 a1)
{
  ExpApplyPriorityBoost(a1, 65280, (__int64)KeGetCurrentThread());
}
