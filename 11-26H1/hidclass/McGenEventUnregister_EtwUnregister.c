/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x18001F47C
 * Callers:
 *     DllUnload @ 0x180039090 (DllUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !MS_HIDCLASS_ETW_PROVIDER_Context )
    return 0;
  result = EtwUnregister(MS_HIDCLASS_ETW_PROVIDER_Context);
  MS_HIDCLASS_ETW_PROVIDER_Context = 0LL;
  return result;
}
