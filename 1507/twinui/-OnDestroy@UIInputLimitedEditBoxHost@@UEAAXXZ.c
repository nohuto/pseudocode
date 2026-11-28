/*
 * XREFs of ?OnDestroy@UIInputLimitedEditBoxHost@@UEAAXXZ @ 0x18043BB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIInputLimitedEditBoxHost::OnDestroy(UIInputLimitedEditBoxHost *this)
{
  DirectUI::TouchEdit2 *v2; // rcx

  v2 = (DirectUI::TouchEdit2 *)*((_QWORD *)this + 26);
  if ( v2 )
    DirectUI::TouchEdit2::SetInputScope(v2, IS_DEFAULT);
  DirectUI::Element::OnDestroy(this);
}
