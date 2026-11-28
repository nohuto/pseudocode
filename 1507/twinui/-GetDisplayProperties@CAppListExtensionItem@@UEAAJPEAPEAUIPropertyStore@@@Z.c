/*
 * XREFs of ?GetDisplayProperties@CAppListExtensionItem@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x18053DB30
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x18053DF10 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppListExtensionItem::GetDisplayProperties(CAppListExtensionItem *this, struct IPropertyStore **a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+30h] [rbp-59h] BYREF
  __int128 v9; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+50h] [rbp-39h]
  PROPERTYKEY v11; // [rsp+54h] [rbp-35h]
  __int128 v12; // [rsp+68h] [rbp-21h]
  int v13; // [rsp+78h] [rbp-11h]
  PROPERTYKEY v14; // [rsp+7Ch] [rbp-Dh]
  PROPERTYKEY v15; // [rsp+90h] [rbp+7h]
  __int128 v16; // [rsp+A4h] [rbp+1Bh]
  int v17; // [rsp+B4h] [rbp+2Bh]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) )
    goto LABEL_5;
  v4 = *((_QWORD *)this + 3);
  v8[0] = 0LL;
  v9 = PKEY_Tile_Background;
  v10 = 4;
  v11 = PKEY_ItemNameDisplay;
  v13 = 11;
  v12 = PKEY_Tile_LongDisplayName;
  v14 = PKEY_ItemNameSortOverride;
  v15 = PKEY_AppUserModel_ID;
  v17 = 2;
  v16 = PKEY_ShareTarget_Description;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &BHID_PropertyStore,
         &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         v8);
  if ( v5 >= 0 )
  {
    v6 = v8[0];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v6 + 32LL))(v6, &v9, 6LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  if ( v5 >= 0 )
  {
LABEL_5:
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v2);
    v5 = 0;
    *a2 = (struct IPropertyStore *)*v2;
  }
  return (unsigned int)v5;
}
