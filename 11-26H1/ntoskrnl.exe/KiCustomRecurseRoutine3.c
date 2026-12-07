/*
 * XREFs of KiCustomRecurseRoutine3
 * Callers:
 *     KiCustomAccessRoutine3
 *     KiCustomRecurseRoutine2
 * Callees:
 *     KiCustomRecurseRoutine4
 */

__int64 __fastcall KiCustomRecurseRoutine3(int a1, unsigned int *a2)
{
  if ( a1 != 1 )
  {
    KiCustomRecurseRoutine4();
  }
  return *a2;
}
