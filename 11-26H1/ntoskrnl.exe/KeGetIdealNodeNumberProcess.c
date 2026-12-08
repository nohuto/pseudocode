/*
 * XREFs of KeGetIdealNodeNumberProcess
 * Callers:
 *     KeInitThread
 *     PspAllocateProcess
 *     SmProcessCreateRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetIdealNodeNumberProcess(_KPROCESS *a1)
{
  return a1->IdealGlobalNode;
}
