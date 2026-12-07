/*
 * XREFs of ?MakeIconicRepresentation@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTopLevelWindow::MakeIconicRepresentation(CTopLevelWindow *this)
{
  *((_BYTE *)this + 184) |= 0x20u;
}
