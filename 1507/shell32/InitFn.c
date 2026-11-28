/*
 * XREFs of InitFn @ 0x1800BE900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall InitFn(PINIT_ONCE a1, _RTL_CRITICAL_SECTION *a2, PVOID *a3)
{
  InitializeCriticalSection(a2);
  return 1LL;
}
