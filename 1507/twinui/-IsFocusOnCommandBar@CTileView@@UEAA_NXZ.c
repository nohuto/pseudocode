/*
 * XREFs of ?IsFocusOnCommandBar@CTileView@@UEAA_NXZ @ 0x1802CF280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CTileView::IsFocusOnCommandBar(CTileView *this)
{
  DirectUI::Element *v1; // rcx
  bool result; // al

  v1 = (DirectUI::Element *)*((_QWORD *)this + 45);
  result = 0;
  if ( *((_BYTE *)v1 + 212) )
    return DirectUI::Element::GetKeyWithin(v1);
  return result;
}
