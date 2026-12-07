/*
 * XREFs of TcpTlProviderListenCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateListener
 */

void __fastcall TcpTlProviderListenCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpCreateListener(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
