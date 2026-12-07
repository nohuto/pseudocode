/*
 * XREFs of HvlInvokeHypervisorDebugger
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     HvcallInitiateHypercall
 */

__int64 __fastcall HvlInvokeHypervisorDebugger(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  result = HvlpFlags >> 1;
  if ( (HvlpFlags & 2) == 0 || (result = HvlpRootFlags, (HvlpRootFlags & 1) != 0) )
  {
    if ( HvlHypervisorConnected )
    {
      return HvcallInitiateHypercall(65546LL, a1, a2);
    }
  }
  return result;
}
