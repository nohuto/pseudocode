/*
 * XREFs of IoSetIoPriorityHintIntoThread
 * Callers:
 *     <none>
 * Callees:
 *     PsSetIoPriorityThread
 */

__int64 __fastcall IoSetIoPriorityHintIntoThread(
        LegacyAutoBoost *a1,
        unsigned int a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  if ( a2 >= 5 )
  {
    return 3221225485LL;
  }
  PsSetIoPriorityThread(a1, a2, a3, a4);
  return 0LL;
}
