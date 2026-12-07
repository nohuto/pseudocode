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
        __int64 SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext[128] )
  {
    HalpCmcStartPolling();
  }
  else
  {
    HalpCmciPollProcessor(*(_QWORD *)(DeferredContext + 172), (__int64)DeferredContext, SystemArgument1);
  }
}
