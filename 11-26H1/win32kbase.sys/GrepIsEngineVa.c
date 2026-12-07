/*
 * XREFs of ?GrepIsEngineVa@@YA_NPEAX@Z
 * Callers:
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall GrepIsEngineVa(void *a1)
{
  return MmIsKernelAddress(a1) != 0;
}
