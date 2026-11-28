/*
 * XREFs of TcpTlProviderListenCalloutRoutine @ 0x1401259E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 */

void __fastcall TcpTlProviderListenCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
