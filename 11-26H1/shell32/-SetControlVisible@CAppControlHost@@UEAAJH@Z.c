/*
 * XREFs of ?SetControlVisible@CAppControlHost@@UEAAJH@Z @ 0x1801D6AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetControlVisible(CAppControlHost *this, int a2)
{
  DirectUI::Element *v2; // rdi
  int v4; // ebx

  v2 = (CAppControlHost *)((char *)this - 320);
  DirectUI::Element::SetVisible((CAppControlHost *)((char *)this - 320), a2 != 0);
  v4 = a2 != 0 ? -1 : -3;
  if ( DirectUI::Element::GetLayoutPos(v2) == v4 )
    return 1LL;
  DirectUI::Element::SetLayoutPos(v2, v4);
  return 0LL;
}
