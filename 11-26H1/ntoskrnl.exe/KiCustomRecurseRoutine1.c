/*
 * XREFs of KiCustomRecurseRoutine1
 * Callers:
 *     KiCustomAccessRoutine1
 *     KiCustomRecurseRoutine0
 * Callees:
 *     KiCustomRecurseRoutine2
 */

__int64 __fastcall KiCustomRecurseRoutine1(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine2(v2, a2);
  }
  return *a2;
}
