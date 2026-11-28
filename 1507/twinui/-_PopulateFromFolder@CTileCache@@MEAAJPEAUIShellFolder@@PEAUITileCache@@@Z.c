/*
 * XREFs of ?_PopulateFromFolder@CTileCache@@MEAAJPEAUIShellFolder@@PEAUITileCache@@@Z @ 0x18031F660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C (-_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_PopulateFromFolder(CTileCache *this, struct IShellFolder *a2, struct ITileCache *a3)
{
  int As; // ebx
  int v7; // eax
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // r8d
  __int64 v12; // [rsp+30h] [rbp-69h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-61h] BYREF
  __int64 v14; // [rsp+40h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-51h] BYREF
  const unsigned __int16 *v16; // [rsp+50h] [rbp-49h] BYREF
  __int64 v17; // [rsp+58h] [rbp-41h]
  __int64 v18; // [rsp+60h] [rbp-39h]
  struct _tagpropertykey v19; // [rsp+70h] [rbp-29h] BYREF
  PROPERTYKEY v20; // [rsp+90h] [rbp-9h] BYREF
  PROPERTYKEY v21; // [rsp+B0h] [rbp+17h] BYREF
  ULONG v22; // [rsp+108h] [rbp+6Fh] BYREF
  ULONG v23; // [rsp+118h] [rbp+7Fh] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  As = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a2->lpVtbl->EnumObjects)(
         a2,
         0LL,
         64LL,
         &v14);
  if ( As < 0 )
    goto LABEL_24;
  do
  {
    As = (*(__int64 (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v14 + 24LL))(v14, 1LL, &pidl);
    if ( As )
      break;
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    As = SHCreateItemWithParent(0LL, a2, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
    if ( As >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
      v7 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (__int64)&v12,
             (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
             1u,
             (__int64)&unk_180690FE0,
             2u);
      v16 = 0LL;
      As = v7;
      v17 = 0LL;
      v18 = 0LL;
      if ( v7 >= 0 )
      {
        v21 = PKEY_AppUserModel_ID;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
               &v12,
               (__int128 *)&v21,
               (PWSTR *)&v16);
        if ( As >= 0 )
        {
          v19 = PKEY_Launcher_TileSize;
          CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
            &v12,
            (__int128 *)&v19,
            0,
            &v22);
          v20 = PKEY_AppUserModel_HostEnvironment;
          CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
            &v12,
            (__int128 *)&v20,
            1u,
            &v23);
          if ( v23 == 1 )
          {
            if ( v22 == 1 )
            {
              v8 = 9438;
              goto LABEL_19;
            }
            if ( v22 == 3 )
            {
              v8 = 3294;
              goto LABEL_19;
            }
            v9 = 17630;
            v8 = 5342;
          }
          else
          {
            if ( v22 == 1 )
            {
              v8 = 8538;
              goto LABEL_19;
            }
            if ( v22 == 3 )
            {
              v8 = 2650;
              goto LABEL_19;
            }
            v9 = 16730;
            v8 = 4442;
          }
          if ( v22 == 2 )
            v8 = v9;
LABEL_19:
          v10 = *(_DWORD *)(*((_QWORD *)this + 14) + 16LL) & v8;
          if ( v10 )
            As = CTileCache::_CopyDataFromTemplateCacheOrCreateNew(this, v16, v10, a3);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
    }
    ILFree((LPITEMIDLIST)pidl);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  }
  while ( !As );
  if ( As < 0 )
  {
LABEL_24:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Tiles_Cache_ReorderFailure, As);
  }
  if ( As == 1 )
    As = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  return (unsigned int)As;
}
