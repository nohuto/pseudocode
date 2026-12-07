/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsTimer(
        _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( DeferredContext )
  {
    KeSetEvent((PRKEVENT)(DeferredContext + 224), 0, 0);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeferredContext + 1, 0LL, 0x20u);
  }
}
