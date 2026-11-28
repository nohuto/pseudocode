/*
 * XREFs of ?ReadTileItemProperties_SearchMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1802B6A80
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     UAQueryEntry @ 0x18051A894 (UAQueryEntry.c)
 */

void __fastcall ReadTileItemProperties_SearchMode(
        struct IPropertyStore *a1,
        wchar_t *String1,
        struct CTileLayoutData *a3)
{
  bool IsPropertyNot; // al
  bool v6; // bl
  float v7; // xmm0_4
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  _QWORD v10[2]; // [rsp+20h] [rbp-60h] BYREF
  struct _tagpropertykey v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v13[9]; // [rsp+54h] [rbp-2Ch] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v10, a1);
  v11 = PKEY_AppUserModel_ParentID;
  IsPropertyNot = CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(v10, (__int128 *)&v11);
  v12 = 36;
  v6 = IsPropertyNot;
  memset_0(v13, 0, 0x20uLL);
  v13[0] = 16;
  UAQueryEntry(&UAIID_APPLICATIONS, String1, &v12);
  v7 = (float)(1.0 - *(float *)&v13[1]) * (float)100000000;
  v8 = 0LL;
  if ( v7 >= 9.223372e18 )
  {
    v7 = v7 - 9.223372e18;
    if ( v7 < 9.223372e18 )
      v8 = 0x8000000000000000uLL;
  }
  v9 = (-(__int64)v6 & 0x5F5E100) + v8 + (unsigned int)(int)v7;
  *((_QWORD *)a3 + 2) = v9;
  *((_QWORD *)a3 + 2) = v9 & -(__int64)(wcscmp_0(String1, (const wchar_t *)L"Microsoft.Windows.Desktop") != 0);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v10);
}
