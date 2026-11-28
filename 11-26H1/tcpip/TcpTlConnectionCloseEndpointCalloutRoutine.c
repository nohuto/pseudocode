/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1400C0380
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
