/*
 * XREFs of ?_SetFocusAndSelectTextInEditBox@CSaveActionBar@@AEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180436C08
 * Callers:
 *     ?SetFocusAndSelectTextInFileNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337D0 (-SetFocusAndSelectTextInFileNameEditBox@CSaveActionBar@@UEAAJXZ.c)
 *     ?SetFocusAndSelectTextInFolderNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804337F0 (-SetFocusAndSelectTextInFolderNameEditBox@CSaveActionBar@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSaveActionBar::_SetFocusAndSelectTextInEditBox(
        CSaveActionBar *this,
        struct DirectUI::TouchEdit2 *a2)
{
  unsigned int v3; // edi
  int v4; // eax

  v3 = 0;
  (*(void (__fastcall **)(struct DirectUI::TouchEdit2 *))(*(_QWORD *)a2 + 168LL))(a2);
  if ( DirectUI::Element::HasContent(a2) )
  {
    v4 = DirectUI::TouchEdit2::SelectAll(a2);
    if ( v4 >= 0 )
      return 0;
    return (unsigned int)v4;
  }
  return v3;
}
