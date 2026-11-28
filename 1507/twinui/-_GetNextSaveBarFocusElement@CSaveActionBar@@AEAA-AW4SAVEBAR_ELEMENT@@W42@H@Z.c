/*
 * XREFs of ?_GetNextSaveBarFocusElement@CSaveActionBar@@AEAA?AW4SAVEBAR_ELEMENT@@W42@H@Z @ 0x180435C14
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::_GetNextSaveBarFocusElement(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  char v7; // bp

  v3 = -1;
  if ( a2 == -1 )
  {
    v6 = 3;
    if ( a3 > 0 )
      v6 = 0;
  }
  else
  {
    v6 = a2 + a3;
  }
  v7 = 0;
  do
  {
    if ( v6 != 2 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 696)) )
      v7 = 1;
    else
      v6 = a3 + 2;
  }
  while ( !v7 );
  if ( v6 <= 3 )
    return v6;
  return v3;
}
