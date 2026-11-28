/*
 * XREFs of ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948
 * Callers:
 *     ?MapSummaryTileToRootRECT@CGroupBasedSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C7AE0 (-MapSummaryTileToRootRECT@CGroupBasedSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@P.c)
 *     ?MapTargetItemToSummaryTile@CGroupBasedSummaryViewProvider@@UEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@IPEAPEAVElement@DirectUI@@@Z @ 0x1802C7BF0 (-MapTargetItemToSummaryTile@CGroupBasedSummaryViewProvider@@UEAAJPEAV-$CCoSimpleArray@PEAVElemen.c)
 *     ?_FindHeaderForShellItem@CPickerSummaryViewProvider@@AEAAJPEAUIShellItem@@PEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C9EE8 (-_FindHeaderForShellItem@CPickerSummaryViewProvider@@AEAAJPEAUIShellItem@@PEAV-$CCoSimpleArray@P.c)
 *     ?_GetSortProperties@CPickerSummaryViewProvider@@AEAAJPEAVElement@DirectUI@@PEAPEBGPEAU_FILETIME@@PEAU_tagpropertykey@@@Z @ 0x1802CA8D0 (-_GetSortProperties@CPickerSummaryViewProvider@@AEAAJPEAVElement@DirectUI@@PEAPEBGPEAU_FILETIME@.c)
 *     ??$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED218 (--$s_EnumAdaptor@V_lambda_07a7a03d0ecb0f92fd63bfadbf67e551_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?AppendElements@CSummaryGridRoot@@QEAAJPEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@@Z @ 0x1802ED758 (-AppendElements@CSummaryGridRoot@@QEAAJPEAV-$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$.c)
 *     ?OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802EE280 (-OnEvent@CSummaryGridRoot@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z @ 0x1802EE628 (-UpdateFocusedTileVisiblity@CSummaryGridRoot@@QEAAJ_N@Z.c)
 *     ?_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802EF0B8 (-_UpdateTilePosition@CSummaryGridRoot@@AEAAJIPEAVElement@DirectUI@@@Z.c)
 *     ?DoMethod@CSummaryGridTileGridItemProxy@@UEAAJHPEAD@Z @ 0x180303690 (-DoMethod@CSummaryGridTileGridItemProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CSummaryGridTileScrollItemProxy@@UEAAJHPEAD@Z @ 0x1803037E0 (-DoMethod@CSummaryGridTileScrollItemProxy@@UEAAJHPEAD@Z.c)
 *     ?IsPatternSupported@CSummaryGridTileGridItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180303860 (-IsPatternSupported@CSummaryGridTileGridItemProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CSummaryGridTileScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180303880 (-IsPatternSupported@CSummaryGridTileScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSummaryGridTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802C78F0 (--$IsSubclassOf@VCSummaryGridTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CSummaryGridTileElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CSummaryGridTileElement>(a1) )
    return a1;
  return v1;
}
