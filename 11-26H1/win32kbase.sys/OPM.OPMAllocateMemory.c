/*
 * XREFs of ?OPMAllocateMemory@OPM@@YAPEAX_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall OPM::OPMAllocateMemory(SIZE_T NumberOfBytes, __int64 a2)
{
  return ExAllocatePool2((POOL_FLAGS)(a2 | 2), NumberOfBytes, 'MPOG');
}
