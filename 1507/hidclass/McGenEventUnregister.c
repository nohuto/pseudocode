/*
 * XREFs of McGenEventUnregister @ 0x1C000CCE4
 * Callers:
 *     DllUnload @ 0x1C00258A0 (DllUnload.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONG result; // eax

  if ( !WPP_MAIN_CB.Dpc.ProcessorHistory )
    return 0;
  result = EtwUnregister(WPP_MAIN_CB.Dpc.ProcessorHistory);
  WPP_MAIN_CB.Dpc.ProcessorHistory = 0LL;
  return result;
}
