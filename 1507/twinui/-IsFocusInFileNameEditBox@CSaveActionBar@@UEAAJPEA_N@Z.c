/*
 * XREFs of ?IsFocusInFileNameEditBox@CSaveActionBar@@UEAAJPEA_N@Z @ 0x180431560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::IsFocusInFileNameEditBox(CSaveActionBar *this, bool *a2)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 13);
  if ( v3 )
    *a2 = DirectUI::Element::GetKeyWithin(v3);
  else
    return (unsigned int)-2147467259;
  return v2;
}
