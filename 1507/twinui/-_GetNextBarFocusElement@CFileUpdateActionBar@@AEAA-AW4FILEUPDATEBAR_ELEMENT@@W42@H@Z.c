/*
 * XREFs of ?_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z @ 0x180435A18
 * Callers:
 *     ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0 (-TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z.c)
 *     ?_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z @ 0x180435A18 (-_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA-AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z.c)
 * Callees:
 *     ?_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z @ 0x180435A18 (-_GetNextBarFocusElement@CFileUpdateActionBar@@AEAA-AW4FILEUPDATEBAR_ELEMENT@@W42@H@Z.c)
 */

__int64 __fastcall CFileUpdateActionBar::_GetNextBarFocusElement(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int NextBarFocusElement; // ebx

  v3 = -1;
  if ( a2 == -1 )
  {
    if ( a3 <= 0 )
      return 1;
    NextBarFocusElement = 0;
  }
  else
  {
    NextBarFocusElement = a2 + a3;
    if ( a2 + a3 )
      goto LABEL_8;
  }
  if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 304)) )
    return NextBarFocusElement;
  NextBarFocusElement = CFileUpdateActionBar::_GetNextBarFocusElement(a1, 0LL, (unsigned int)a3);
LABEL_8:
  if ( NextBarFocusElement <= 1 )
    return NextBarFocusElement;
  return v3;
}
