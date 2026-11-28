/*
 * XREFs of ParseWallpaperFilenameForAppcompat @ 0x18008577C
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C99B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x180504234 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1802148D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     PathCchAppend_0 @ 0x1802AC239 (PathCchAppend_0.c)
 *     SHExpandEnvironmentStringsW_0 @ 0x1802AD4D3 (SHExpandEnvironmentStringsW_0.c)
 *     PathFileExistsW_0 @ 0x1802AD56A (PathFileExistsW_0.c)
 *     SHGetVirtualizedFolderPath @ 0x18053CA80 (SHGetVirtualizedFolderPath.c)
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, unsigned __int16 *a2)
{
  int appended; // edi
  const WCHAR *FileNameW; // rbx
  struct IUnknown *v6; // rdx
  unsigned int v8[4]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0(pszPath, a2, 260LL);
  FileNameW = PathFindFileNameW(pszPath);
  if ( appended < 0 )
    goto LABEL_18;
  FixSlashesAndColonW(a2);
  PathRemoveFileSpecW(a2);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    goto LABEL_10;
  v8[0] = -1;
  SHMapUrlToZoneEx(a2, v6, 1u, v8);
  if ( appended < 0 )
    goto LABEL_18;
  if ( !v8[0] && !PathFileExistsW_0(a2) )
  {
    PathRemoveFileSpecW(a2);
    appended = SHGetVirtualizedFolderPath(a2, pszPatha);
    if ( appended < 0 )
      goto LABEL_18;
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
      goto LABEL_18;
    if ( !PathFileExistsW_0(pszPatha) )
    {
LABEL_17:
      appended = -2147024894;
      goto LABEL_18;
    }
    appended = StringCchCopyW(a2, 0x104uLL, pszPatha);
LABEL_10:
    if ( appended >= 0 )
      goto LABEL_11;
LABEL_18:
    *a2 = 0;
    return (unsigned int)appended;
  }
LABEL_11:
  if ( !PathFileExistsW_0(a2) )
  {
    PathRemoveFileSpecW(a2);
    appended = SHGetVirtualizedFolderPath(a2, pszPatha);
    if ( appended < 0 )
      goto LABEL_18;
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
      goto LABEL_18;
    if ( PathFileExistsW_0(pszPatha) )
    {
      appended = StringCchCopyW(a2, 0x104uLL, pszPatha);
      if ( appended >= 0 )
        return (unsigned int)appended;
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  return (unsigned int)appended;
}
