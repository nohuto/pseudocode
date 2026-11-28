/*
 * XREFs of ?IsFocusInUNCPathEditBox@CUNCBar@@UEAAJPEA_N@Z @ 0x1804315A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::IsFocusInUNCPathEditBox(CUNCBar *this, bool *a2)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 21);
  if ( v3 )
    *a2 = DirectUI::Element::GetKeyWithin(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
