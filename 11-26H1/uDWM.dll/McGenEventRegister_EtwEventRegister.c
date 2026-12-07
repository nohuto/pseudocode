/*
 * XREFs of McGenEventRegister_EtwEventRegister
 * Callers:
 *     DllMain
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwEventRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !Microsoft_Windows_Dwm_Udwm_Provider_Context[0] )
  {
    return EtwEventRegister(
             &Microsoft_Windows_Dwm_Udwm_Provider,
             (PENABLECALLBACK)&McGenControlCallbackV2,
             Microsoft_Windows_Dwm_Udwm_Provider_Context,
             Microsoft_Windows_Dwm_Udwm_Provider_Context);
  }
  return result;
}
