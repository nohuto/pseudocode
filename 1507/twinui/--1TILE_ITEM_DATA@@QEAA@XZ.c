/*
 * XREFs of ??1TILE_ITEM_DATA@@QEAA@XZ @ 0x1801BE6F4
 * Callers:
 *     ?_FreeBucket@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1801BE868 (-_FreeBucket@-$CSimpleHashTable@IUTILE_ITEM_DATA@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?GetTileItem@CTileItemDataSource@@UEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B1E80 (-GetTileItem@CTileItemDataSource@@UEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 *     ?GetTileLayoutData@CTileItemDataSource@@UEAAJIPEAVCTileLayoutData@@@Z @ 0x1802B20F0 (-GetTileLayoutData@CTileItemDataSource@@UEAAJIPEAVCTileLayoutData@@@Z.c)
 *     ?SetItemView@CTileItemDataSource@@UEAAJII@Z @ 0x1802B2BC0 (-SetItemView@CTileItemDataSource@@UEAAJII@Z.c)
 *     ?CreateFileSystemTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@W4TOUCHVIEW_VIEW_MODE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B671C (-CreateFileSystemTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall TILE_ITEM_DATA::~TILE_ITEM_DATA(TILE_ITEM_DATA *this)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
}
