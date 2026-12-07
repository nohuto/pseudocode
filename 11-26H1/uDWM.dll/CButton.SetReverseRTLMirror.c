/*
 * XREFs of ?SetReverseRTLMirror@CButton@@QEAAX_N@Z
 * Callers:
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 */

// attributes: thunk
void __fastcall CButton::SetReverseRTLMirror(CVisual *this, char a2)
{
  CVisual::SetRTLMirror(this, a2);
}
