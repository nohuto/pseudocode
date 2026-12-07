/*
 * XREFs of PspUserApcReserveRundownRoutine
 * Callers:
 *     PspUserApcReserveKernelRoutine
 * Callees:
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall PspUserApcReserveRundownRoutine(__int64 a1)
{
  _DWORD *v1; // rcx

  v1 = (_DWORD *)(a1 - 8);
  *v1 = 0;
  return ObfDereferenceObject(v1);
}
