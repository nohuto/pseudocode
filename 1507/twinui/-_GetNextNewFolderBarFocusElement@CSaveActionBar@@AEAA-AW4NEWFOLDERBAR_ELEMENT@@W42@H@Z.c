/*
 * XREFs of ?_GetNextNewFolderBarFocusElement@CSaveActionBar@@AEAA?AW4NEWFOLDERBAR_ELEMENT@@W42@H@Z @ 0x180435BB8
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::_GetNextNewFolderBarFocusElement(__int64 a1, int a2, int a3)
{
  unsigned int v4; // ebx

  if ( a2 == -1 )
  {
    v4 = 3;
    if ( a3 > 0 )
      return 0;
  }
  else
  {
    v4 = a2 + a3;
    if ( a2 + a3 == 1 )
    {
      if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 872)) )
        return v4;
      v4 = a3 + 1;
    }
    if ( v4 > 3 )
      return (unsigned int)-1;
  }
  return v4;
}
