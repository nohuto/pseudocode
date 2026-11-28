/*
 * XREFs of ?GetAllAppsViewProperties@CTileModel@@UEAAJIPEAULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@@Z @ 0x1802B4380
 * Callers:
 *     ?GetNewAppsCount@CTileModel@@UEAAHXZ @ 0x1802B45E0 (-GetNewAppsCount@CTileModel@@UEAAHXZ.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CTileModel::GetAllAppsViewProperties(
        CTileModel *this,
        unsigned int a2,
        struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *a3)
{
  int TileItem; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-20h]
  struct _tagpropertykey v12; // [rsp+54h] [rbp-1Ch]

  if ( *((_QWORD *)this + 16) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    TileItem = CTileModel::_GetTileItem(this, a2, &v8, 0LL);
    if ( TileItem >= 0 )
    {
      v11 = 11;
      v10 = PKEY_Software_DateInstalled;
      v12 = PKEY_Launcher_ItemFlags;
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v9, 0LL);
      TileItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v9, v8, 1u, (__int64)&v10, 2u);
      if ( TileItem >= 0 )
        TileItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, struct LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES *))(**((_QWORD **)this + 16) + 56LL))(
                     *((_QWORD *)this + 16),
                     a2,
                     v9,
                     a3);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return (unsigned int)TileItem;
}
