/*
 * XREFs of ExInitializeBootStructures
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     ExpInitializeBootEnvironment
 */

char __fastcall ExInitializeBootStructures(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  return ExpInitializeBootEnvironment(a1, 0, a3, a4);
}
