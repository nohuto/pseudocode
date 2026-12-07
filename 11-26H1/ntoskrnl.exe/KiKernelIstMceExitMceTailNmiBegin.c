/*
 * XREFs of KiKernelIstMceExitMceTailNmiBegin
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
void KiKernelIstMceExitMceTailNmiBegin()
{
  __asm
  {
    verw    [rsp-18h+arg_18]
    retfq
  }
}
