/*
 * XREFs of PsEnterPriorityRegion
 * Callers:
 *     <none>
 * Callees:
 *     PsBoostThreadIo
 */

void __fastcall PsEnterPriorityRegion(__int64 a1, __int64 a2, __int64 a3, struct _SINGLE_LIST_ENTRY *a4)
{
  PsBoostThreadIo((LegacyAutoBoost *)KeGetCurrentThread(), 0, a3, a4);
}
