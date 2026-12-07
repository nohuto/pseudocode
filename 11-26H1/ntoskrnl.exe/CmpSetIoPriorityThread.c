/*
 * XREFs of CmpSetIoPriorityThread
 * Callers:
 *     CmpDoFileWrite
 * Callees:
 *     PsSetIoPriorityThread
 */

__int64 __fastcall CmpSetIoPriorityThread(LegacyAutoBoost *a1, int a2, __int64 a3, struct _SINGLE_LIST_ENTRY *a4)
{
  return PsSetIoPriorityThread(a1, a2, a3, a4);
}
