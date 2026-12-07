/*
 * XREFs of McGenEventRegister_EtwRegister
 * Callers:
 *     RaInitializeDriver
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !StorPortEventProvider_Context )
  {
    return EtwRegister(
             &StorPortEventProvider,
             (PETWENABLECALLBACK)McGenControlCallbackV2,
             &StorPortEventProvider_Context,
             &StorPortEventProvider_Context);
  }
  return result;
}
