/*
 * XREFs of KiCustomAccessRoutine8
 * Callers:
 *     ExpTimeZoneDpcRoutine
 * Callees:
 *     KiCustomRecurseRoutine8
 */

__int64 __fastcall KiCustomAccessRoutine8(unsigned int *a1)
{
  return KiCustomRecurseRoutine8(((unsigned __int8)a1 & 3u) + 1, a1);
}
