/*
 * XREFs of ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1804681E0
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x18046836C (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18002899C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180120520 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180467CF8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 */

__int64 __fastcall GetStringFromResource(HWND *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int CurrentContextParameters; // edi
  MRTUtils *v7; // rbx
  __int64 v8; // rcx
  unsigned __int16 v10[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  MRTUtils *v13; // [rsp+48h] [rbp-28h] BYREF
  struct IMrtResourceManager *v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  int TileColorTheme; // [rsp+A0h] [rbp+30h] BYREF
  enum DEVICE_SCALE_FACTOR v18; // [rsp+A8h] [rbp+38h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, (unsigned __int16 **)&v14, &v13, 0LL, 0LL);
  if ( CurrentContextParameters >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    v7 = v13;
    CurrentContextParameters = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
                                 v13,
                                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                                 &v12);
    if ( CurrentContextParameters >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      CurrentContextParameters = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL))(
                                   v7,
                                   &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                   &v11);
      if ( CurrentContextParameters >= 0 )
      {
        *(_DWORD *)v10 = CLauncherSettings::GetScaleFactorForPart(v8, 0);
        TileColorTheme = CLauncherSettings::GetTileColorTheme();
        v18 = 2;
        CurrentContextParameters = MRTUtils::AlignDefaultContextWithTileAttributes(
                                     v7,
                                     v14,
                                     v10,
                                     &v18,
                                     (const enum TILE_DUI_TEMPLATE *)&TileColorTheme);
        if ( CurrentContextParameters >= 0 )
          CurrentContextParameters = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v11 + 48LL))(
                                       v11,
                                       v12,
                                       a2,
                                       a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)CurrentContextParameters;
}
