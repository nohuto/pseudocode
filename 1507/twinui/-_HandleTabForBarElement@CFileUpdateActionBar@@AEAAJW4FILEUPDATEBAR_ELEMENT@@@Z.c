/*
 * XREFs of ?_HandleTabForBarElement@CFileUpdateActionBar@@AEAAJW4FILEUPDATEBAR_ELEMENT@@@Z @ 0x180436140
 * Callers:
 *     ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0 (-TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileUpdateActionBar::_HandleTabForBarElement(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi

  v3 = 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v4 = *(_QWORD *)(a1 + 272);
LABEL_6:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      return 0;
    }
  }
  else if ( DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 304)) )
  {
    v4 = *(_QWORD *)(a1 + 304);
    goto LABEL_6;
  }
  return v3;
}
