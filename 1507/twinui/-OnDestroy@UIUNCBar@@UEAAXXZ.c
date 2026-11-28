/*
 * XREFs of ?OnDestroy@UIUNCBar@@UEAAXXZ @ 0x18043D2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIUNCBar::OnDestroy(UIUNCBar *this)
{
  DirectUI::TouchEdit2 *v2; // rcx

  v2 = (DirectUI::TouchEdit2 *)*((_QWORD *)this + 25);
  if ( v2 )
    DirectUI::TouchEdit2::SetInputScope(v2, IS_DEFAULT);
  DirectUI::Element::OnDestroy(this);
}
