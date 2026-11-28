/*
 * XREFs of ?GetFileNameEditBoxText@CSaveActionBar@@UEAAJPEAPEAG@Z @ 0x180430F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::GetFileNameEditBoxText(struct DirectUI::TouchEdit2 **this, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( this[13] )
    return CSaveActionBar::_GetEditBoxText((CSaveActionBar *)this, this[13], a2);
  else
    return 2147500037LL;
}
