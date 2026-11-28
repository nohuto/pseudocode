/*
 * XREFs of ?VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z @ 0x18057BC80
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall VerifyAppsFolderItem(struct IPropertyStore *a1)
{
  __int64 v1; // r9
  unsigned int IDList; // ebx
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v4);
  IDList = IPropertyStore_GetIDList(v1, (__int64)&PKEY_AppUserModel_BestShortcut, (LPITEMIDLIST *)&v4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v4);
  return IDList;
}
