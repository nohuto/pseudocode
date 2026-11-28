/*
 * XREFs of ?CreateTileItemData@CFileSystemTileItemDataFactory@@UEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B1AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileItemDataFactory::CreateTileItemData(__int64 a1, __int64 a2, __int64 a3)
{
  return CreateFileSystemTileItemData(a2, a3, *(unsigned int *)(a1 + 16));
}
