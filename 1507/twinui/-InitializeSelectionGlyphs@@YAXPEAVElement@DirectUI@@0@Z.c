/*
 * XREFs of ?InitializeSelectionGlyphs@@YAXPEAVElement@DirectUI@@0@Z @ 0x180280BFC
 * Callers:
 *     ?InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803469B0 (-InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI@@.c)
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ @ 0x1803658A0 (-OnChildElementsInitialized@CFileSystemElement@@UEAAXXZ.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 */

void __fastcall InitializeSelectionGlyphs(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  LANGID ThreadUILanguage; // ax
  int v5; // eax
  const unsigned __int16 *v6; // rdx

  if ( a1 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v5 = IsBiDiLocale(ThreadUILanguage);
    v6 = (const unsigned __int16 *)&unk_18068B57C;
    if ( !v5 )
      v6 = (const unsigned __int16 *)&unk_18068B580;
    DirectUI::Element::SetContentString(a1, v6);
  }
  if ( a2 )
    DirectUI::Element::SetContentString(a2, word_18068B584);
}
