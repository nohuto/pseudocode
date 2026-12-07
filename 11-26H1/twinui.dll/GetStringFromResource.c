/*
 * XREFs of ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z
 * Callers:
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetStringFromResource(struct AppInfo *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int CurrentContextParameters; // edi
  MRTUtils *v7; // rbx
  __int64 (__fastcall *v8)(MRTUtils *, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v9)(MRTUtils *, GUID *, __int64 *); // rdi
  unsigned __int16 v11[4]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  MRTUtils *v14; // [rsp+48h] [rbp-28h] BYREF
  struct IMrtResourceManager *v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  int TileColorTheme; // [rsp+A0h] [rbp+30h] BYREF
  DEVICE_SCALE_FACTOR v19; // [rsp+A8h] [rbp+38h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, (unsigned __int16 **)&v15, &v14, 0LL, 0LL);
  if ( CurrentContextParameters >= 0 )
  {
    v7 = v14;
    v13 = 0LL;
    v8 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v14 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    CurrentContextParameters = v8(v7, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v13);
    if ( CurrentContextParameters >= 0 )
    {
      v12 = 0LL;
      v9 = *(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      CurrentContextParameters = v9(v7, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v12);
      if ( CurrentContextParameters >= 0 )
      {
        *(_DWORD *)v11 = CLauncherSettings::GetScaleFactorForPart();
        TileColorTheme = CLauncherSettings::GetTileColorTheme();
        v19 = 2;
        CurrentContextParameters = MRTUtils::AlignDefaultContextWithTileAttributes(
                                     v7,
                                     (const wchar_t *)v15,
                                     v11,
                                     &v19,
                                     (const enum TILE_DUI_TEMPLATE *)&TileColorTheme);
        if ( CurrentContextParameters >= 0 )
        {
          CurrentContextParameters = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v12 + 48LL))(
                                       v12,
                                       v13,
                                       a2,
                                       a3);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)CurrentContextParameters;
}
