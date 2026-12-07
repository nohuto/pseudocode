/*
 * XREFs of PspJobCycleTimeNotificationDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PspRequestDeferredJobNotification
 */

void __fastcall PspJobCycleTimeNotificationDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( ObReferenceObjectSafeWithTag(DeferredContext, 'tlfD') )
  {
    if ( !PspRequestDeferredJobNotification((signed __int64)DeferredContext, 0x20000u) )
    {
      ObfDereferenceObjectWithTag(DeferredContext, 'tlfD');
    }
  }
}
