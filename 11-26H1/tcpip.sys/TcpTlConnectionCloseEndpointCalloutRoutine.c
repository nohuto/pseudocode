/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PVOID Parameter)
{
  TcpCloseTcb(*(_QWORD *)Parameter, *((KSPIN_LOCK **)Parameter + 1));
  *((_DWORD *)Parameter + 4) = 259;
}
