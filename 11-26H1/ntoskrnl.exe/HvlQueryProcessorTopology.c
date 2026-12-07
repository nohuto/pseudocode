/*
 * XREFs of HvlQueryProcessorTopology
 * Callers:
 *     <none>
 * Callees:
 *     HvlQueryProcessorTopologyEx
 */

__int64 __fastcall HvlQueryProcessorTopology(unsigned int a1, _WORD *a2, __int64 a3, __int64 a4)
{
  return HvlQueryProcessorTopologyEx(a1, a2, a3, a4, 0LL);
}
