/*
 * XREFs of KeGetTopologyIdForProcessor
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetTopologyIdForProcessor(__int64 a1, int a2)
{
  return *(unsigned int *)(a1 + 4LL * a2 + 36568);
}
