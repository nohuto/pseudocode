/*
 * XREFs of McGenEventUnregister @ 0x1C0117974
 * Callers:
 *     TcpipStartTrace @ 0x1C01E5118 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C01E8C3C (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x1C01E8DBC (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C0214048 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

ULONG __stdcall McGenEventUnregister(PREGHANDLE RegHandle)
{
  ULONGLONG v2; // rcx
  ULONG result; // eax

  v2 = *RegHandle;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *RegHandle = 0LL;
  return result;
}
