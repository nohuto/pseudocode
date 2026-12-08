/*
 * XREFs of HalpCmciDeferredRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HalpCmciPollProcessor
 *     HalpCmcStartPolling
 */

void __fastcall HalpCmciDeferredRoutine(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext[128] )
  {
    HalpCmcStartPolling();
  }
  else
  {
    HalpCmciPollProcessor(*(_QWORD *)(DeferredContext + 172));
  }
}
