/*
 * XREFs of ?OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803E23A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1803E24A0 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 */

void __fastcall CPreviewBackground::OnInput(CPreviewBackground *this, struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 2LL && *((_DWORD *)a2 + 5) == 2 && *((_BYTE *)a2 + 40) == 2 )
    CPreviewBackground::_LaunchContextMenu(this, a2);
  DirectUI::Element::OnInput(this, a2);
}
