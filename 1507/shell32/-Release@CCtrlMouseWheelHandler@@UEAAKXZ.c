/*
 * XREFs of ?Release@CCtrlMouseWheelHandler@@UEAAKXZ @ 0x18039FDC0
 * Callers:
 *     ?Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x18016E4E0 (-Release@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CCtrlMouseWheelHandler::Release(CCtrlMouseWheelHandler *this)
{
  return CEnumExplorerCommandOverDPA::Release(this);
}
