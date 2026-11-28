/*
 * XREFs of ?CFileSystemTileLayoutData_CreateFromShellItem@@YAJPEAUIShellItem2@@PEAUIAppIDMap@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B6674
 * Callers:
 *     ?CreateFileSystemTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@W4TOUCHVIEW_VIEW_MODE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B671C (-CreateFileSystemTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReadTileItemProperties_FileSystemMode@@YAXPEAUIShellItem2@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B69B8 (-ReadTileItemProperties_FileSystemMode@@YAXPEAUIShellItem2@@PEAVCTileLayoutData@@W4TOUCHVIEW_VIE.c)
 */

__int64 __fastcall CFileSystemTileLayoutData_CreateFromShellItem(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v8; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64))(*(_QWORD *)a2 + 24LL))(a2, pv, a3);
    if ( v8 >= 0 )
      ReadTileItemProperties_FileSystemMode(a1, a3, a4);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
