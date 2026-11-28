/*
 * XREFs of ?SetUNCPathEditBoxText@CUNCBar@@UEAAJPEBG@Z @ 0x180433D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CUNCBar::SetUNCPathEditBoxText(CUNCBar *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 21);
  if ( v2 )
    return DirectUI::Element::SetContentString(v2, a2);
  else
    return -2147467259;
}
