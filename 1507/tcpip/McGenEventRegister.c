/*
 * XREFs of McGenEventRegister @ 0x1C007DE78
 * Callers:
 *     TcpipStartTrace @ 0x1C01E5118 (TcpipStartTrace.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  if ( *RegHandle )
    return 0;
  else
    return EtwRegister(ProviderId, McGenControlCallbackV2, CallbackContext, RegHandle);
}
