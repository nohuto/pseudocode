/*
 * XREFs of PopNewProcessorCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopCheckSkipTick
 *     PpmCheckInitProcessors
 *     PpmEnableWmiInterface
 *     PpmIdleRegisterDefaultStates
 */

void __fastcall PopNewProcessorCallback(
        PVOID CallbackContext,
        PKE_PROCESSOR_CHANGE_NOTIFY_CONTEXT ChangeContext,
        PNTSTATUS OperationStatus)
{
  if ( ChangeContext->State == KeProcessorAddCompleteNotify )
  {
    if ( !PoSkipTickMode && PopSkipTickPolicy == 1 )
    {
      PoSkipTickMode = PopCheckSkipTick() == 0;
    }
    PpmCheckInitProcessors(0, 1);
    PpmEnableWmiInterface();
    PpmIdleRegisterDefaultStates();
  }
}
