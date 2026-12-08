/*
 * XREFs of KiCustomAccessRoutine0
 * Callers:
 *     ExpTimerDpcRoutine
 *     FsRtlTruncateSmallMcb
 * Callees:
 *     KiCustomRecurseRoutine0
 */

__int64 __fastcall KiCustomAccessRoutine0(unsigned int *a1)
{
  return KiCustomRecurseRoutine0(((unsigned __int8)a1 & 3u) + 1, a1);
}
