/*
 * XREFs of KiCustomAccessRoutine4
 * Callers:
 *     CmpEnableLazyFlushDpcRoutine
 * Callees:
 *     KiCustomRecurseRoutine4
 */

__int64 __fastcall KiCustomAccessRoutine4(unsigned int *a1)
{
  return KiCustomRecurseRoutine4(((unsigned __int8)a1 & 3u) + 1, a1);
}
