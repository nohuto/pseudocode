/*
 * XREFs of IoRegisterBootDriverCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExCreateCallback
 *     ExRegisterCallback
 *     RtlInitUnicodeString
 */

PVOID IoRegisterBootDriverCallback(PBOOT_DRIVER_CALLBACK_FUNCTION CallbackFunction, PVOID CallbackContext)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  if ( PnpBootDriverCallbackRegistrationClosed )
  {
    return 0LL;
  }
  if ( !PnpBootDriverCallbackObject
    && (RtlInitUnicodeString(&DestinationString, L"\\Callback\\BootDriver"),
        ObjectAttributes.Length = 48,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
        ObjectAttributes.ObjectName = &DestinationString,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ExCreateCallback(&PnpBootDriverCallbackObject, &ObjectAttributes, 1u, 1u) < 0) )
  {
    return 0LL;
  }
  else
  {
    return ExRegisterCallback(PnpBootDriverCallbackObject, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  }
}
