/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x1C011D7E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpFinishDeferredPortSelection @ 0x1C011E05C (TcpFinishDeferredPortSelection.c)
 */

__int64 __fastcall TcpDeferredPortSelectionInspectComplete(unsigned __int16 *SpinLock, unsigned int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 64LL));
  return TcpContinueCreateAndConnectEx(SpinLock, a2, 0);
}
