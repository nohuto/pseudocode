/*
 * XREFs of HvlGetVpSintMessagePage
 * Callers:
 *     <none>
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpGetLpcbByLpIndex
 */

__int64 __fastcall HvlGetVpSintMessagePage(unsigned int a1)
{
  unsigned int LpIndexFromProcessorIndex; // eax

  LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(a1);
  return *((_QWORD *)HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex) + 4);
}
