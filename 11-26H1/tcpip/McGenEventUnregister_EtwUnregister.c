/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x14015B084
 * Callers:
 *     TcpipStartTrace @ 0x14025AD90 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x14025ADE4 (TcpipStopTrace.c)
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventUnregister_EtwUnregister(REGHANDLE *a1)
{
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax

  v2 = *a1;
  if ( !v2 )
    return 0;
  result = EtwUnregister(v2);
  *a1 = 0LL;
  return result;
}
