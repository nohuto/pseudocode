/*
 * XREFs of ?OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 */

void __fastcall CPreviewBackground::OnInput(IUnknown **this, struct DirectUI::InputEvent *a2)
{
  if ( *(_QWORD *)((char *)a2 + 12) == 2LL && *((_DWORD *)a2 + 5) == 2 && *((_BYTE *)a2 + 40) == 2 )
  {
    CPreviewBackground::_LaunchContextMenu(this, (const struct tagPOINT *)a2);
  }
  DirectUI::Element::OnInput((__int64)this, (__int64)a2);
}
