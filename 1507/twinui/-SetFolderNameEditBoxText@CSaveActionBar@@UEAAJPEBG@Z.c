/*
 * XREFs of ?SetFolderNameEditBoxText@CSaveActionBar@@UEAAJPEBG@Z @ 0x180433A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSaveActionBar::SetFolderNameEditBoxText(CSaveActionBar *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rcx

  v2 = (DirectUI::Element *)*((_QWORD *)this + 16);
  if ( v2 )
    return DirectUI::Element::SetContentString(v2, a2);
  else
    return -2147467259;
}
