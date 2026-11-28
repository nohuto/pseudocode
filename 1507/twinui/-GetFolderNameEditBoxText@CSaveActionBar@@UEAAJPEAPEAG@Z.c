/*
 * XREFs of ?GetFolderNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z @ 0x180430F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::GetFolderNameEditBoxText(struct DirectUI::TouchEdit2 **this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( this[16] )
    return CSaveActionBar::_GetEditBoxText((CSaveActionBar *)this, this[16], a2);
  else
    return 2147500037LL;
}
