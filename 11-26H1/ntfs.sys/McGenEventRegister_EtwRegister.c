/*
 * XREFs of McGenEventRegister_EtwRegister
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !NtfsGeneralEventProvider_Context[0] )
  {
    return EtwRegister(
             &NtfsGeneralEventProvider,
             (PETWENABLECALLBACK)McGenControlCallbackV2,
             NtfsGeneralEventProvider_Context,
             NtfsGeneralEventProvider_Context);
  }
  return result;
}
