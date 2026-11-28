/*
 * XREFs of ??_GGET_TILE_INFO@@QEAAPEAXI@Z @ 0x1802CD5EC
 * Callers:
 *     ?GetSelection@CTileView@@UEAAJPEAV?$CCoSimpleArray@PEAUGET_TILE_INFO@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUGET_TILE_INFO@@@@@@@Z @ 0x1802CE820 (-GetSelection@CTileView@@UEAAJPEAV-$CCoSimpleArray@PEAUGET_TILE_INFO@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1803029AC (-_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall GET_TILE_INFO::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(this[1]);
  operator delete(this);
  return this;
}
