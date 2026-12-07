/*
 * XREFs of HalpInitializePmuArbiter
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     <none>
 */

PVOID *HalpInitializePmuArbiter()
{
  PVOID *result; // rax

  result = &qword_140FBD458;
  HalpPmuArbiter = 0LL;
  qword_140FBD460 = (__int64)&qword_140FBD458;
  qword_140FBD458 = &qword_140FBD458;
  dword_140FBD4C0 = 300000;
  dword_140FBD450 = 1;
  return result;
}
