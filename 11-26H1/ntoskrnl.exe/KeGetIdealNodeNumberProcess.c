/*
 * XREFs of KeGetIdealNodeNumberProcess
 * Callers:
 *     KeInitThread
 *     PspAllocateProcess
 *     SmProcessCreateRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetIdealNodeNumberProcess(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 260);
}
