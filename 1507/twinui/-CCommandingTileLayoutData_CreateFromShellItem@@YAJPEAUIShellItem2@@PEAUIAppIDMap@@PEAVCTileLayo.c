/*
 * XREFs of ?CCommandingTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@@Z @ 0x1802B65E8
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z @ 0x18057BB1C (-GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z.c)
 */

__int64 __fastcall CCommandingTileLayoutData_CreateFromShellItem(
        struct IShellItem2 *a1,
        struct IAppIDMap *a2,
        struct CTileLayoutData *a3)
{
  int UniqueIdentifierForCommandingItem; // ebx
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  UniqueIdentifierForCommandingItem = GetUniqueIdentifierForCommandingItem(a1, (unsigned __int16 **)&pv);
  if ( UniqueIdentifierForCommandingItem >= 0 )
  {
    UniqueIdentifierForCommandingItem = (*(__int64 (__fastcall **)(struct IAppIDMap *, LPVOID, struct CTileLayoutData *))(*(_QWORD *)a2 + 24LL))(
                                          a2,
                                          pv,
                                          a3);
    if ( UniqueIdentifierForCommandingItem >= 0 )
    {
      *((_DWORD *)a3 + 6) = 0;
      *((_QWORD *)a3 + 2) = 200000000LL;
    }
  }
  CoTaskMemFree(pv);
  return (unsigned int)UniqueIdentifierForCommandingItem;
}
