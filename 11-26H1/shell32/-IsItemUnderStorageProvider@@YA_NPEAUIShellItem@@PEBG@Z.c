/*
 * XREFs of ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180388AD8
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180388C10 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805425A0 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18006C940 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18006C940.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019C6F0 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsBuiltInStorageProvider@@YA_NPEBG@Z @ 0x1803889D0 (-IsBuiltInStorageProvider@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsItemUnderStorageProvider(struct IShellItem *a1, const unsigned __int16 *a2)
{
  bool v3; // bl
  bool v4; // zf
  __int64 v5; // rdx
  const WCHAR *v6; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  PROPERTYKEY v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h] BYREF

  v3 = 0;
  lpString1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v12, a1, 8u) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
    v9 = -1LL;
    v10 = -1LL;
    v11 = PKEY_StorageProviderId;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v12,
                (__int128 *)&v11,
                (unsigned __int16 **)&lpString1) >= 0 )
    {
      if ( a2 )
      {
        LODWORD(v5) = v9;
        if ( v9 == -1 )
        {
          if ( lpString1 )
          {
            v5 = -1LL;
            do
              ++v5;
            while ( lpString1[v5] );
          }
          else
          {
            LODWORD(v5) = 0;
          }
        }
        v6 = &pszStart;
        if ( lpString1 )
          v6 = lpString1;
        v4 = CompareStringOrdinal(v6, v5, a2, -1, 1) == 2;
      }
      else
      {
        v4 = IsBuiltInStorageProvider(lpString1) == 0;
      }
      v3 = v4;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
  return v3;
}
