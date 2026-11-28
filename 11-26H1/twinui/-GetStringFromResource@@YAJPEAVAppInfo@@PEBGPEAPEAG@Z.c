/*
 * XREFs of ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1802EF674
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1802EF808 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x18025097C (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EF140 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x1803B0C58 (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetStringFromResource(struct AppInfo *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int CurrentContextParameters; // edi
  MRTUtils *v7; // rbx
  __int64 (__fastcall *v8)(MRTUtils *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(MRTUtils *, GUID *, __int64 *); // rdi
  const enum TILE_THEME_SELECTOR *v11; // [rsp+28h] [rbp-48h]
  unsigned __int16 v12[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  MRTUtils *v15; // [rsp+48h] [rbp-28h] BYREF
  struct IMrtResourceManager *v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  int TileColorTheme; // [rsp+A0h] [rbp+30h] BYREF
  DEVICE_SCALE_FACTOR v20; // [rsp+A8h] [rbp+38h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, (unsigned __int16 **)&v16, &v15, 0LL, 0LL);
  if ( CurrentContextParameters >= 0 )
  {
    v7 = v15;
    v14 = 0LL;
    v8 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v15 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    CurrentContextParameters = v8(v7, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v14);
    if ( CurrentContextParameters >= 0 )
    {
      v13 = 0LL;
      v9 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      CurrentContextParameters = v9(v7, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v13);
      if ( CurrentContextParameters >= 0 )
      {
        *(_DWORD *)v12 = CLauncherSettings::GetScaleFactorForPart();
        TileColorTheme = CLauncherSettings::GetTileColorTheme();
        v20 = 2;
        CurrentContextParameters = MRTUtils::AlignDefaultContextWithTileAttributes(
                                     v7,
                                     v16,
                                     v12,
                                     &v20,
                                     (const enum TILE_DUI_TEMPLATE *)&TileColorTheme,
                                     v11);
        if ( CurrentContextParameters >= 0 )
          CurrentContextParameters = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v13 + 48LL))(
                                       v13,
                                       v14,
                                       a2,
                                       a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  return (unsigned int)CurrentContextParameters;
}
