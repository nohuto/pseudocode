/*
 * XREFs of TcpTlProviderCancelCalloutRoutine @ 0x140114980
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1401149AC (TcpCreateAndConnectTcbCancelRoutine.c)
 */

void __fastcall TcpTlProviderCancelCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateAndConnectTcbCancelRoutine(
                   *(_QWORD *)Parameter,
                   *(_QWORD *)(*((_QWORD *)Parameter + 1) + 16LL));
}
