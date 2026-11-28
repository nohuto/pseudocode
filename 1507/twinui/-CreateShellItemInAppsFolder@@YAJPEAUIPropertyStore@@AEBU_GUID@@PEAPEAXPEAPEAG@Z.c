/*
 * XREFs of ?CreateShellItemInAppsFolder@@YAJPEAUIPropertyStore@@AEBU_GUID@@PEAPEAXPEAPEAG@Z @ 0x1802B68AC
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z @ 0x1802B6C84 (-TraceItemReadPropertyFailure@@YAXPEBGAEBU_tagpropertykey@@J@Z.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetIDList @ 0x18051BD34 (IPropertyStore_GetIDList.c)
 */

__int64 __fastcall CreateShellItemInAppsFolder(
        struct IPropertyStore *a1,
        const struct _GUID *a2,
        void **a3,
        unsigned __int16 **a4)
{
  unsigned __int16 *v4; // rbx
  HRESULT String; // edi
  __int64 v9; // rcx
  unsigned __int16 *v11; // [rsp+58h] [rbp+38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp+40h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  *a3 = 0LL;
  v11 = 0LL;
  CoTaskMemFree(0LL);
  String = IPropertyStore_GetString(a1, &PKEY_AppUserModel_ID, &v11);
  TraceItemReadPropertyFailure(v11, &PKEY_AppUserModel_ID, String);
  if ( String < 0 )
  {
LABEL_8:
    v4 = v11;
    goto LABEL_9;
  }
  pidl = 0LL;
  String = IPropertyStore_GetIDList(a1, &PKEY_DelegateIDList, &pidl);
  TraceItemReadPropertyFailure(v11, &PKEY_DelegateIDList, String);
  if ( String < 0
    || (String = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a3),
        ILFree((LPITEMIDLIST)pidl),
        String < 0) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_z(v9, &Grid_Model_ShellItem_Create_Failed, v11);
    goto LABEL_8;
  }
  *a4 = v11;
  v11 = 0LL;
LABEL_9:
  CoTaskMemFree(v4);
  return (unsigned int)String;
}
