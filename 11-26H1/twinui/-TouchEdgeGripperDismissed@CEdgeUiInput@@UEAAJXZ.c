/*
 * XREFs of ?TouchEdgeGripperDismissed@CEdgeUiInput@@UEAAJXZ @ 0x1801D1680
 * Callers:
 *     <none>
 * Callees:
 *     ?HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z @ 0x1801D1300 (-HintVisualDestroyed@CEdgeUiInput@@UEAAJPEAUIEdgeUiHint@@@Z.c)
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperDismissed(struct IEdgeUiHint **this)
{
  CEdgeUiInput::HintVisualDestroyed((CEdgeUiInput *)(this - 6), this[5]);
  return 0LL;
}
