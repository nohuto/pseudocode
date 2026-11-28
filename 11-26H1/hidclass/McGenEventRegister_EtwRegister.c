/*
 * XREFs of McGenEventRegister_EtwRegister @ 0x18001F43C
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventRegister_EtwRegister()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !MS_HIDCLASS_ETW_PROVIDER_Context )
    return EtwRegister(
             &MS_HIDCLASS_ETW_PROVIDER,
             McGenControlCallbackV2,
             &MS_HIDCLASS_ETW_PROVIDER_Context,
             &MS_HIDCLASS_ETW_PROVIDER_Context);
  return result;
}
