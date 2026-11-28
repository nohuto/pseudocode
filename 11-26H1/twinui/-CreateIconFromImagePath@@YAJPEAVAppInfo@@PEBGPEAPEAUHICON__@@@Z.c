/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EED80
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1802EFA60 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FDEAC (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     LoadIconWithScaleDown @ 0x180114800 (LoadIconWithScaleDown.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x18025097C (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EF140 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1802EF540 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180379664 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1803B0DD0 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, LPCWCH lpString2, HICON *phico)
{
  float v3; // xmm1_4
  unsigned int v7; // esi
  HRESULT CurrentContextParameters; // edi
  const unsigned __int16 *v9; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // r13
  struct IMrtResourceManager *v13; // rbx
  unsigned int v14; // eax
  bool v15; // r9
  unsigned int v16; // eax
  bool v17; // r9
  unsigned int v18; // eax
  bool v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 *v24; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h]
  __int64 v26; // [rsp+50h] [rbp-39h]
  struct IMrtResourceManager *v27; // [rsp+58h] [rbp-31h] BYREF
  DWORD dwProcessId[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v29; // [rsp+68h] [rbp-21h]
  __int64 v30; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v31; // [rsp+78h] [rbp-11h] BYREF
  __int64 v32; // [rsp+80h] [rbp-9h]
  __int64 v33; // [rsp+88h] [rbp-1h]
  unsigned __int16 *v34; // [rsp+90h] [rbp+7h] BYREF
  __int64 v35; // [rsp+98h] [rbp+Fh]
  __int64 v36; // [rsp+A0h] [rbp+17h]
  int TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  unsigned int ScaleFactorForPart; // [rsp+100h] [rbp+77h]
  struct IWICImagingFactory *ppv; // [rsp+108h] [rbp+7Fh] BYREF

  *phico = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 100 )
    goto LABEL_9;
  if ( ScaleFactorForPart == 140 || ScaleFactorForPart == 150 || ScaleFactorForPart == 160 )
  {
    v7 = 56;
    goto LABEL_10;
  }
  if ( ScaleFactorForPart != 180 && ScaleFactorForPart != 225 )
  {
LABEL_9:
    v7 = 40;
    goto LABEL_10;
  }
  v7 = 72;
LABEL_10:
  if ( !lpString2 || !*lpString2 )
    return (unsigned int)-2147221497;
  if ( !(unsigned int)_o__wcsicmp(lpString2, L".Default_Dark_Icon")
    || !(unsigned int)_o__wcsicmp(lpString2, L".Default_Light_Icon") )
  {
    v20 = _o__wcsicmp(lpString2, L".Default_Light_Icon");
    if ( v7 == 40 )
    {
      v21 = 11410LL;
      v22 = 11413LL;
    }
    else
    {
      if ( v7 == 56 )
      {
        v21 = 11414LL;
        if ( v20 )
          v21 = 11411LL;
        return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v21, v7, v7, phico);
      }
      v21 = 11412LL;
      v22 = 11415LL;
    }
    if ( !v20 )
      v21 = v22;
    return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v21, v7, v7, phico);
  }
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  v29 = -1LL;
  v30 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  v32 = -1LL;
  v33 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v34, &v27, &v31, (DWORD)dwProcessId);
  if ( CurrentContextParameters >= 0 )
  {
    ppv = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&ppv);
    if ( CurrentContextParameters < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      goto LABEL_28;
    }
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    NonMRTImageSubstring = (const WCHAR *)MRTUtils::FindNonMRTImageSubstring(lpString2, v9);
    v11 = v31;
    if ( NonMRTImageSubstring != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v12 = v34;
      v25 = -1LL;
      v26 = -1LL;
      v13 = v27;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(_QWORD *)dwProcessId,
                                   v11,
                                   ScaleFactorForPart,
                                   TileColorTheme,
                                   v34,
                                   v27,
                                   &v24);
      if ( CurrentContextParameters >= 0 )
      {
        v14 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
        CreateIconFromImagePathWithWIC(ppv, v24, v14, v15, phico);
        if ( *phico )
        {
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          goto LABEL_27;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
          v25 = -1LL;
          v26 = -1LL;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(_QWORD *)dwProcessId,
                                       v11,
                                       ScaleFactorForPart,
                                       0,
                                       v12,
                                       v13,
                                       &v24);
          if ( CurrentContextParameters >= 0 )
          {
            v16 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
            CreateIconFromImagePathWithWIC(ppv, v24, v16, v17, phico);
          }
        }
      }
    }
    if ( !*phico )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri(lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri(lpString2, v11, &v24);
        if ( CurrentContextParameters >= 0 )
        {
          v18 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
          CreateIconFromImagePathWithWIC(ppv, v24, v18, v19, phico);
        }
      }
    }
    goto LABEL_26;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  return (unsigned int)CurrentContextParameters;
}
