/*
 * XREFs of ?SetLibraryFolderModeInlineText@CBasketActionBar@@UEAAJPEBG@Z @ 0x180433A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CBasketActionBar::SetLibraryFolderModeInlineText(CBasketActionBar *this, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rcx

  if ( (*((_BYTE *)this + 60) & 0x50) == 0x50 && (v2 = (DirectUI::Element *)*((_QWORD *)this - 43)) != 0LL )
    return DirectUI::Element::SetContentString(v2, a2);
  else
    return -2147418113;
}
