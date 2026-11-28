/*
 * XREFs of ?GetGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B44D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CTileModel::GetGroupName(CTileModel *this, __int64 a2, unsigned int a3, PWSTR *a4)
{
  int v5; // edx
  int TileItem; // ebx
  int v9; // edx
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  struct IShellItem *v13; // [rsp+70h] [rbp+20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = *((_DWORD *)this + 46);
  TileItem = -2147467259;
  if ( v5 && (v9 = v5 - 1) != 0 )
  {
    if ( v9 == 1 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      TileItem = CTileModel::_GetTileItem(this, a3, &v13, 0LL);
      if ( TileItem >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v14, 0LL);
        TileItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                     (__int64)&v14,
                     v13,
                     1u,
                     (__int64)&PKEY_Launcher_GroupName,
                     1u);
        if ( TileItem >= 0 )
        {
          v12 = 9;
          v11 = PKEY_Launcher_GroupName;
          TileItem = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v14, &v11, a4);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
  else
  {
    return (unsigned int)SHStrDupW(&pszStr1, a4);
  }
  return (unsigned int)TileItem;
}
