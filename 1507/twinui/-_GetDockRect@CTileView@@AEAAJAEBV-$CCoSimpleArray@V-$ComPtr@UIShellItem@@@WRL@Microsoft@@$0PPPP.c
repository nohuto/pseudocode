/*
 * XREFs of ?_GetDockRect@CTileView@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEAUtagRECT@@@Z @ 0x1802D4FFC
 * Callers:
 *     ?ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@PEBUtagRECT@@@Z @ 0x1802D2240 (-ShowResizeFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@M.c)
 *     ?ShowUninstallFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@W4UNINSTALL_FLYOUT_FLAGS@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@@Z @ 0x1802D2350 (-ShowUninstallFlyout@CTileView@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WR.c)
 * Callees:
 *     ?_TileElementFromShellItem@CTileView@@AEAAJPEAUIShellItem@@PEAPEAVElement@DirectUI@@@Z @ 0x1802D9FA8 (-_TileElementFromShellItem@CTileView@@AEAAJPEAUIShellItem@@PEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CTileView::_GetDockRect(CTileView *a1, __int64 a2, tagPOINT *a3)
{
  unsigned int v4; // ebx
  struct DirectUI::Element *v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = -2147418113;
  if ( *(_QWORD *)(a2 + 8) && (int)CTileView::_TileElementFromShellItem(a1, **(struct IShellItem ***)a2, &v6) >= 0 )
  {
    DUI_GetElementScreenBounds(v6, a3);
    return 0;
  }
  return v4;
}
