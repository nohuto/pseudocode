/*
 * XREFs of TcpDeferredPortSelectionInspectComplete @ 0x140164520
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 */

_QWORD *__fastcall TcpDeferredPortSelectionInspectComplete(__int64 a1, int a2)
{
  TcpFinishDeferredPortSelection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL));
  return TcpContinueCreateAndConnect((unsigned __int16 *)a1, a2, 0);
}
