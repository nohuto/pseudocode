/*
 * XREFs of PsLeavePriorityRegion
 * Callers:
 *     <none>
 * Callees:
 *     PsBoostThreadIo
 */

void __fastcall PsLeavePriorityRegion(__int64 a1, __int64 a2, __int64 a3, struct _SINGLE_LIST_ENTRY *a4)
{
  PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread(), 1, a3, a4);
}
