/*
 * XREFs of InetInspectDereferenceQoSFlowHandle @ 0x14012456C
 * Callers:
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     EQoSDereferenceQoSFlow @ 0x1400B5204 (EQoSDereferenceQoSFlow.c)
 */

__int64 __fastcall InetInspectDereferenceQoSFlowHandle(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return EQoSDereferenceQoSFlow(a1);
  return result;
}
