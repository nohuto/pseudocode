/*
 * XREFs of ?GetAllItemsInRow@CTileLayout@@UEAAJAEBVCTileLayoutData@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1805950F0
 * Callers:
 *     ?GetAllItemsInRow@CTileLayout@@W7EAAJAEBVCTileLayoutData@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801617F0 (-GetAllItemsInRow@CTileLayout@@W7EAAJAEBVCTileLayoutData@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CS.c)
 *     ?GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z @ 0x180595DF0 (-GetItemFromFenceByPosition@CTileLayout@@UEAAJIW4GRID_LAYOUT_POSITION@@PEAVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?Get@?$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z @ 0x180594D98 (-Get@-$CTileLayoutContainer@VCTileLayoutGroup@@@@QEBAJAEB_KPEAPEAVCTileLayoutGroup@@@Z.c)
 *     ?GetAllTilesInRow@CTileLayoutGroup@@QEAAJIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18059B7D0 (-GetAllTilesInRow@CTileLayoutGroup@@QEAAJIPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStanda.c)
 */

__int64 __fastcall CTileLayout::GetAllItemsInRow(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = CTileLayoutContainer<CTileLayoutGroup>::Get((_QWORD *)(a1 + 64), (__int64)(a2 + 2), &v6);
  if ( (int)result >= 0 )
    return CTileLayoutGroup::GetAllTilesInRow(v6, *a2, a3);
  return result;
}
