/*
 * XREFs of ?SetCycleCapable@CTileManager@@UEAAJPEBGHHH@Z @ 0x1804E5570
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     s_GetTileFlagsAndParentProperties @ 0x1804E59A4 (s_GetTileFlagsAndParentProperties.c)
 */

__int64 __fastcall CTileManager::SetCycleCapable(CTileManager *this, unsigned __int16 *a2, int a3, int a4, int a5)
{
  int v5; // r15d
  unsigned __int16 *v7; // rdi
  __int64 v8; // rsi
  LPVOID ppv; // [rsp+38h] [rbp-79h] BYREF
  int v11; // [rsp+40h] [rbp-71h]
  __int64 v12; // [rsp+48h] [rbp-69h] BYREF
  __int64 v13; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v14; // [rsp+58h] [rbp-59h] BYREF
  __int64 v15; // [rsp+60h] [rbp-51h] BYREF
  __int64 v16; // [rsp+68h] [rbp-49h]
  __int64 v17; // [rsp+70h] [rbp-41h]
  __int128 v18; // [rsp+80h] [rbp-31h] BYREF
  int v19; // [rsp+90h] [rbp-21h]
  _BYTE v20[16]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp-1h] BYREF
  int v22; // [rsp+C0h] [rbp+Fh]
  int v23; // [rsp+C4h] [rbp+13h]
  int v24; // [rsp+C8h] [rbp+17h]

  v11 = 0;
  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !a3 )
    v5 = 0x8000;
  if ( !a4 )
    v5 |= 0x4000u;
  if ( !a5 )
    v5 |= 0x2000u;
  if ( (v5 & 0xE000) != 0xE000 )
    v5 |= 2u;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  if ( (int)s_GetTileFlagsAndParentProperties(a2) < 0 || (((unsigned __int16)v5 ^ (unsigned __int16)v11) & 0xE002) != 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ApplicationTileInformation, 0LL, 1u, &GUID_78e86568_2d1d_4e24_b0ec_6393fa452b3e, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID, unsigned __int16 *, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2,
           0LL,
           0LL,
           57346,
           v5) >= 0
      && (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 120LL))(ppv) >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
      v13 = 0LL;
      v7 = 0LL;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
             &v13) >= 0 )
      {
        v8 = v13;
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v12);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v12) >= 0 )
        {
          v19 = 21;
          v18 = PKEY_AppUserModel_PackageFullName;
          CoTaskMemFree(0LL);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v12,
                      &v18,
                      (LARGE_INTEGER *)&v14) < 0 )
          {
            v7 = v14;
          }
          else
          {
            memset_0(v20, 0, 0x30uLL);
            WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v20, a2);
            v7 = v14;
            WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v21, v14);
            v22 = 16;
            v24 = ((unsigned __int8)v5 >> 1) & 1;
            v23 = 1;
            WinSqmAddToStreamEx(0LL, 9936LL, 3LL, v20, 0);
          }
        }
      }
      CoTaskMemFree(v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return 0LL;
}
