/*
 * XREFs of ?SetEnabled@CSaveActionBar@@UEAAJ_N@Z @ 0x180433710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::SetEnabled(CSaveActionBar *this, bool a2)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v4 = (DirectUI::Element *)*((_QWORD *)this + 79);
  if ( v4 )
    DirectUI::Element::SetEnabled(v4, a2);
  v5 = (DirectUI::Element *)*((_QWORD *)this + 95);
  if ( v5 )
    DirectUI::Element::SetEnabled(v5, a2);
  DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 87), a2);
  return 0LL;
}
