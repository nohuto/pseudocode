/*
 * XREFs of PsSystemSetUILimitJobObject
 * Callers:
 *     <none>
 * Callees:
 *     PspSetUILimitJobObject
 */

__int64 __fastcall PsSystemSetUILimitJobObject(__int64 a1, int a2)
{
  return PspSetUILimitJobObject(a1, (__int64)KeGetCurrentThread(), a2, 1);
}
