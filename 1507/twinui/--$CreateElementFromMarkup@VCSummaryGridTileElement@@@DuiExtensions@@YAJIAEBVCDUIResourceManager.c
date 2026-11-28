/*
 * XREFs of ??$CreateElementFromMarkup@VCSummaryGridTileElement@@@DuiExtensions@@YAJIAEBVCDUIResourceManager@@PEBGPEAPEAVCSummaryGridTileElement@@@Z @ 0x1802C7808
 * Callers:
 *     ?_AddSummaryGridTile@CGroupBasedSummaryViewProvider@@AEAAJ_KIPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802C7D70 (-_AddSummaryGridTile@CGroupBasedSummaryViewProvider@@AEAAJ_KIPEAV-$CCoSimpleArray@PEAVElement@Di.c)
 *     ?_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA0BC (-_GenerateDateTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 *     ?_GenerateFolderTile@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA4E8 (-_GenerateFolderTile@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@.c)
 *     ?_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802CA624 (-_GenerateNameTiles@CPickerSummaryViewProvider@@AEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ @ 0x1802C78C0 (--$HNewAndZero@VCSummaryGridTileElement@@@DirectUI@@YAPEAVCSummaryGridTileElement@@XZ.c)
 *     ?Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x1802DD69C (-Initialize@CSummaryGridTileElement@@QEAAJIPEAVElement@DirectUI@@PEAK@Z.c)
 */

__int64 __fastcall DuiExtensions::CreateElementFromMarkup<CSummaryGridTileElement>(
        __int64 a1,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element **a4)
{
  struct DirectUI::Element *v6; // rdi
  CSummaryGridTileElement *v7; // rax
  DirectUI::Element *v8; // rsi
  int v9; // ebx
  struct DirectUI::Element *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v6 = 0LL;
  v7 = (CSummaryGridTileElement *)DirectUI::HNewAndZero<CSummaryGridTileElement>();
  v8 = v7;
  if ( v7 )
  {
    v9 = CSummaryGridTileElement::Initialize(v7, 0, 0LL, 0LL);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      v6 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    v9 = CDUIResourceManager::CreateElement((CDUIResourceManager *)&g_DUIresmgrTileView, a3, v6, 0LL, 0LL, &v11);
    if ( v9 >= 0 )
    {
      *a4 = v6;
      return (unsigned int)v9;
    }
    DirectUI::Element::Destroy(v6, 0);
  }
  *a4 = 0LL;
  return (unsigned int)v9;
}
