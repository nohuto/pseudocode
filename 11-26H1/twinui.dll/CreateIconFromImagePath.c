/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     LoadIconWithScaleDown
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, LPCWCH lpString2, HICON *phico)
{
  float v3; // xmm1_4
  unsigned int v7; // esi
  int CurrentContextParameters; // edi
  const unsigned __int16 *v9; // rdx
  const WCHAR *NonMRTImageSubstring; // rax
  unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // r13
  struct IMrtResourceManager *v13; // rbx
  unsigned __int32 v14; // eax
  __int64 v15; // r9
  unsigned __int32 v16; // eax
  __int64 v17; // r9
  unsigned __int32 v18; // eax
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 *ppv; // [rsp+20h] [rbp-69h]
  unsigned __int16 *ppva; // [rsp+20h] [rbp-69h]
  unsigned __int16 *v26; // [rsp+40h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-41h]
  __int64 v28; // [rsp+50h] [rbp-39h]
  struct IMrtResourceManager *v29; // [rsp+58h] [rbp-31h] BYREF
  DWORD dwProcessId[2]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v33; // [rsp+78h] [rbp-11h] BYREF
  __int64 v34; // [rsp+80h] [rbp-9h]
  __int64 v35; // [rsp+88h] [rbp-1h]
  unsigned __int16 *v36; // [rsp+90h] [rbp+7h] BYREF
  __int64 v37; // [rsp+98h] [rbp+Fh]
  __int64 v38; // [rsp+A0h] [rbp+17h]
  int TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  int ScaleFactorForPart; // [rsp+100h] [rbp+77h]
  struct IWICImagingFactory *v41; // [rsp+108h] [rbp+7Fh] BYREF

  *phico = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 100 )
  {
    goto LABEL_9;
  }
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
  {
    return (unsigned int)-2147221497;
  }
  if ( !(unsigned int)_o__wcsicmp((__int64)lpString2, (__int64)L".Default_Dark_Icon")
    || !(unsigned int)_o__wcsicmp((__int64)lpString2, (__int64)L".Default_Light_Icon") )
  {
    v20 = _o__wcsicmp((__int64)lpString2, (__int64)L".Default_Light_Icon");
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
        {
          v21 = 11411LL;
        }
        return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v21, v7, v7, phico);
      }
      v21 = 11412LL;
      v22 = 11415LL;
    }
    if ( !v20 )
    {
      v21 = v22;
    }
    return (unsigned int)LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)v21, v7, v7, phico);
  }
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  *(_QWORD *)dwProcessId = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  v31 = -1LL;
  v32 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  v34 = -1LL;
  v35 = -1LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  v37 = -1LL;
  v38 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v36, &v29, &v33, (PWSTR *)dwProcessId);
  if ( CurrentContextParameters >= 0 )
  {
    v41 = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&v41);
    if ( CurrentContextParameters < 0 )
    {
LABEL_27:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
      goto LABEL_28;
    }
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    NonMRTImageSubstring = MRTUtils::FindNonMRTImageSubstring(lpString2, v9);
    v11 = v33;
    if ( NonMRTImageSubstring != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v12 = v36;
      v27 = -1LL;
      v28 = -1LL;
      v13 = v29;
      LODWORD(ppv) = TileColorTheme;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(const WCHAR **)dwProcessId,
                                   (struct IMrtResourceManager *)v11,
                                   ScaleFactorForPart,
                                   ppv,
                                   (enum TILE_THEME_SELECTOR *)v36,
                                   v29,
                                   (unsigned __int16 *)&v26);
      if ( CurrentContextParameters >= 0 )
      {
        v14 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
        CreateIconFromImagePathWithWIC(v41, v26, v14, v15, phico);
        if ( *phico )
        {
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          goto LABEL_27;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          LODWORD(ppva) = 0;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(const WCHAR **)dwProcessId,
                                       (struct IMrtResourceManager *)v11,
                                       ScaleFactorForPart,
                                       ppva,
                                       (enum TILE_THEME_SELECTOR *)v12,
                                       v13,
                                       (unsigned __int16 *)&v26);
          if ( CurrentContextParameters >= 0 )
          {
            v16 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
            CreateIconFromImagePathWithWIC(v41, v26, v16, v17, phico);
          }
        }
      }
    }
    if ( !*phico )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri((__int64)lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri((__int64)lpString2, (__int64)v11, (__int64)&v26);
        if ( CurrentContextParameters >= 0 )
        {
          v18 = DirectUI::RelPixToPixel((DirectUI *)v7, v3);
          CreateIconFromImagePathWithWIC(v41, v26, v18, v19, phico);
        }
      }
    }
    goto LABEL_26;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)dwProcessId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  return (unsigned int)CurrentContextParameters;
}
