/*
 * XREFs of ParseWallpaperFilenameForAppcompat
 * Callers:
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     PathCchAppend_0
 *     PathFileExistsW_0
 *     SHExpandEnvironmentStringsW_0
 *     SHGetVirtualizedFolderPath
 */

__int64 __fastcall ParseWallpaperFilenameForAppcompat(LPCWSTR pszPath, unsigned __int16 *a2)
{
  int appended; // edi
  const WCHAR *FileNameW; // rbx
  struct IUnknown *v6; // rdx
  struct _GUID v8; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPatha[264]; // [rsp+30h] [rbp-238h] BYREF

  appended = SHExpandEnvironmentStringsW_0((__int64)pszPath, (__int64)a2, 260LL);
  FileNameW = PathFindFileNameW(pszPath);
  if ( appended < 0 )
  {
    goto LABEL_18;
  }
  FixSlashesAndColonW((__int64)a2);
  PathRemoveFileSpecW(a2);
  appended = PathCchAppend_0(a2, 0x104uLL, FileNameW);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    goto LABEL_10;
  }
  v8.Data1 = -1;
  SHMapUrlToZoneEx(a2, v6, 1u, &v8);
  if ( appended < 0 )
  {
    goto LABEL_18;
  }
  if ( !v8.Data1 && !PathFileExistsW_0(a2) )
  {
    PathRemoveFileSpecW(a2);
    appended = SHGetVirtualizedFolderPath(a2, pszPatha);
    if ( appended < 0 )
    {
      goto LABEL_18;
    }
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
    {
      goto LABEL_18;
    }
    if ( !PathFileExistsW_0(pszPatha) )
    {
LABEL_17:
      appended = -2147024894;
      goto LABEL_18;
    }
    appended = StringCchCopyW(a2, 0x104uLL, pszPatha);
LABEL_10:
    if ( appended >= 0 )
    {
      goto LABEL_11;
    }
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
    {
      goto LABEL_18;
    }
    appended = PathCchAppend_0(pszPatha, 0x104uLL, FileNameW);
    if ( appended < 0 )
    {
      goto LABEL_18;
    }
    if ( PathFileExistsW_0(pszPatha) )
    {
      appended = StringCchCopyW(a2, 0x104uLL, pszPatha);
      if ( appended >= 0 )
      {
        return (unsigned int)appended;
      }
      goto LABEL_18;
    }
    goto LABEL_17;
  }
  return (unsigned int)appended;
}
