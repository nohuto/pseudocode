/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x1801E9DF0
 * Callers:
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x18034CE28 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?GetIcon@CFileFolderIconManager@@UEAAJPEAGHPEAH@Z @ 0x1803F5A00 (-GetIcon@CFileFolderIconManager@@UEAAJPEAGHPEAH@Z.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x180405E90 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x180405F80 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x180441A20 (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetSetCLSID @ 0x1801E9BE0 (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x1801E9CE8 (SHGetSetFlags.c)
 *     SHGetSetFolderSetting @ 0x1801E9F5C (SHGetSetFolderSetting.c)
 *     SHGetSetFolderSettingPath @ 0x1801EA0B8 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x1801EA1E4 (SHGetSetIconFileIndex.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  DWORD v6; // ebx
  HRESULT v7; // esi
  unsigned __int64 v9; // [rsp+30h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  v7 = SHGetCachedPrivateProfile((__int64)pszPath, 0x100000u, &pv);
  if ( v7 >= 0 )
  {
    if ( (pfcs->dwMask & 4) != 0 )
    {
      LODWORD(v9) = pfcs->cchInfoTip;
      if ( !(unsigned int)SHGetSetFolderSetting(pv, 1, (BOOL)pfcs->pszInfoTip, v9) )
        v6 = 4;
    }
    if ( !(unsigned int)SHGetSetCLSID((__int64)pfcs, pv, dwReadWrite) )
      v6 |= 8u;
    if ( !(unsigned int)SHGetSetFlags((__int64)pfcs, pv, dwReadWrite) )
      v6 |= 0x40u;
    if ( !(unsigned int)SHGetSetIconFileIndex(pfcs, pv, dwReadWrite) )
      v6 |= 0x10u;
    if ( (pfcs->dwMask & 0x20) != 0 && !(unsigned int)SHGetSetFolderSettingPath(pv, 1, pfcs->pszLogo, pfcs->cchLogo) )
      v6 |= 0x20u;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v6 )
        v7 = -2147467259;
      pfcs->dwMask = v6;
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  }
  return v7;
}
