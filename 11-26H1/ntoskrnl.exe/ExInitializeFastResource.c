/*
 * XREFs of ExInitializeFastResource
 * Callers:
 *     NtCreateJobObject
 * Callees:
 *     ExInitializeFastResource2
 */

__int64 __fastcall ExInitializeFastResource(ULONG_PTR a1, ULONG_PTR a2)
{
  return ExInitializeFastResource2(a1, a2, -1);
}
