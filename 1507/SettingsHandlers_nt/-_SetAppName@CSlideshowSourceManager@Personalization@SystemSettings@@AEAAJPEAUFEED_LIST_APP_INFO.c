/*
 * XREFs of ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180160A98
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18015FE8C (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x180036774 (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D286C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D5AD0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18022D5E0 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2)
{
  const WCHAR *StringRawBuffer; // rax
  int v4; // ebx
  size_t *v5; // rax
  DEVPROPKEY v7; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int16 *v8; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+70h] [rbp+1Fh]
  __int64 v10; // [rsp+78h] [rbp+27h]
  unsigned __int16 *v11; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+88h] [rbp+37h]
  __int64 v13; // [rsp+90h] [rbp+3Fh]
  SystemSettings::Personalization::CSlideshowSourceManager *v14; // [rsp+B8h] [rbp+67h] BYREF
  void *ppv; // [rsp+C0h] [rbp+6Fh] BYREF

  v14 = this;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  StringRawBuffer = WindowsGetStringRawBuffer(a2[1], 0LL);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         StringRawBuffer,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v14,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                8u,
                (__int64)&PKEY_Tile_LongDisplayName,
                1u) >= 0 )
    {
      v7.fmtid = (DEVPROPGUID)PKEY_Tile_LongDisplayName;
      v7.pid = 11;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, (__int128 *)&v7, &v8) >= 0 )
        goto LABEL_6;
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v14,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           8u,
           (__int64)&DEVPKEY_NAME,
           1u);
    if ( v4 >= 0 )
    {
      v7 = DEVPKEY_NAME;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, (__int128 *)&v7, &v8);
      if ( v4 >= 0 )
      {
LABEL_6:
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                    (__int64)&v14,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
                    8u,
                    (__int64)&PKEY_Software_Publisher,
                    1u) < 0
          || (v7.fmtid = (DEVPROPGUID)PKEY_Software_Publisher,
              v7.pid = 2,
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11),
              v12 = -1LL,
              v13 = -1LL,
              v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, (__int128 *)&v7, &v11),
              v4 < 0) )
        {
          v5 = (size_t *)WindowsGetStringRawBuffer(a2[1], 0LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v11,
            v5,
            0xFFFFFFFFFFFFFFFFuLL);
          v4 = 0;
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
    if ( v4 >= 0 )
    {
      v4 = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             a2,
             (const WCHAR **)&v8);
      if ( v4 >= 0 )
        Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          a2 + 2,
          (const WCHAR **)&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  return (unsigned int)v4;
}
