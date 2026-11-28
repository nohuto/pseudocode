/*
 * XREFs of TcpTlProviderConnectCalloutRoutine @ 0x140111680
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 */

void __fastcall TcpTlProviderConnectCalloutRoutine(_DWORD *Parameter)
{
  Parameter[6] = TcpCreateAndConnectTcb(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1), *((_QWORD *)Parameter + 2));
}
