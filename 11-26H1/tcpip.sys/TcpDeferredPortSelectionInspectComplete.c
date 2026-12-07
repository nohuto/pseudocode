/*
 * XREFs of TcpDeferredPortSelectionInspectComplete
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect
 *     TcpFinishDeferredPortSelection
 */

void __fastcall TcpDeferredPortSelectionInspectComplete(KSPIN_LOCK *a1, int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(a1[85] + 64));
  TcpContinueCreateAndConnect(a1, a2, 0);
}
