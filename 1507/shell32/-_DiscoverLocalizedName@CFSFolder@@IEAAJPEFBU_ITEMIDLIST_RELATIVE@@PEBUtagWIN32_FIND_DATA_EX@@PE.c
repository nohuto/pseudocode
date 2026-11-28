/*
 * XREFs of ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18043C738
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC8D8 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     SHGetCachedPrivateProfile @ 0x180033EE8 (SHGetCachedPrivateProfile.c)
 *     GetFolderString @ 0x1800BE214 (GetFolderString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1803FA058 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1803FECDC (-_GetDesktopIni@CFSFolder@@IEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 *     ?_CopyResource@@YAJPEAG0I@Z @ 0x18043C6AC (-_CopyResource@@YAJPEAG0I@Z.c)
 */

__int64 __fastcall CFSFolder::_DiscoverLocalizedName(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const WCHAR *a3,
        char *a4)
{
  unsigned int v7; // esi
  int DesktopIni; // eax
  struct ICachedPrivateProfile *v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  *(_WORD *)a4 = 0;
  v7 = -2147467259;
  if ( (*(_DWORD *)a3 & 0x410) == 0x10 && (*(_BYTE *)a3 & 5) != 0 )
  {
    if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                              + 72LL))(
           (char *)this + 312,
           a2,
           pszPath,
           260LL) >= 0 )
    {
      PathAppendW(pszPath, a3 + 22);
      if ( (int)SHGetCachedPrivateProfile((__int64)pszPath, 0x100000u, v10) >= 0 )
      {
        if ( (unsigned int)GetFolderString(
                             (__int64)v10[0],
                             (__int64)L".ShellClassInfo",
                             (__int64)L"LocalizedResourceName",
                             (char *)pszPath,
                             260) )
          v7 = _CopyResource(pszPath, a4);
LABEL_16:
        (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
      }
    }
  }
  else
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                                + 72LL))(
             (char *)this + 312,
             a2,
             pszPath,
             260LL) < 0 )
        return v7;
      DesktopIni = SHGetCachedPrivateProfile((__int64)pszPath, 0x100000u, v10);
    }
    else
    {
      if ( (CFSFolder::_Attributes(this) & 5) == 0 )
        return v7;
      DesktopIni = CFSFolder::_GetDesktopIni(this, v10);
    }
    if ( DesktopIni >= 0 )
    {
      if ( (unsigned int)GetFolderString(
                           (__int64)v10[0],
                           (__int64)L"LocalizedFileNames",
                           (__int64)(a3 + 22),
                           (char *)pszPath,
                           260) )
        v7 = _CopyResource(pszPath, a4);
      goto LABEL_16;
    }
  }
  return v7;
}
