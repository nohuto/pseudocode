/*
 * XREFs of KiSearchForNewThreadsWithinL1SearchContext
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     KiSearchForNewThreadsWithinSearchContext
 */

__int64 __fastcall KiSearchForNewThreadsWithinL1SearchContext(struct _KPRCB *a1, unsigned __int64 *a2)
{
  return KiSearchForNewThreadsWithinSearchContext(
           (__int64)a1,
           a2,
           (__int64)a1->SearchContexts[1],
           &a1->SearchGenerations[1]->GenerationId.FullId);
}
