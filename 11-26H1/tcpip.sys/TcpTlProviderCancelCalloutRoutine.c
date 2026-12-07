/*
 * XREFs of TcpTlProviderCancelCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine
 */

void __fastcall TcpTlProviderCancelCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateAndConnectTcbCancelRoutine(
                   *(_QWORD *)Parameter,
                   *(_QWORD *)(*((_QWORD *)Parameter + 1) + 16LL));
}
