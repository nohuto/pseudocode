/*
 * XREFs of ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x1803FD528
 * Callers:
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FC8D8 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetCLSIDExtensionForName @ 0x18020B9C4 (GetCLSIDExtensionForName.c)
 *     ?IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F793C (-IsSystemFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@@Z @ 0x1803FED84 (-_GetDesktopIniForItem@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUICachedPrivateProfile@@.c)
 *     ?_GetFolderCLSID@@YAHPEAUICachedPrivateProfile@@PEAU_GUID@@@Z @ 0x1803FF4E0 (-_GetFolderCLSID@@YAHPEAUICachedPrivateProfile@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall CFSFolder::_DiscoverJunctionCLSID(
        CFSFolder *this,
        const ITEMIDLIST *a2,
        const struct IDFOLDER *a3,
        const unsigned __int16 *a4,
        struct _GUID *a5)
{
  unsigned int CLSIDExtensionForName; // esi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct ICachedPrivateProfile *v11; // [rsp+28h] [rbp-40h] BYREF

  CLSIDExtensionForName = GetCLSIDExtensionForName((__int64)a4, (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) == 0, a5);
  if ( !CLSIDExtensionForName
    && (unsigned int)IsSystemFolder(a3)
    && (int)SHILCombine(a2, (const ITEMIDLIST *)a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    if ( CFSFolder::_GetDesktopIniForItem(this, (const struct _ITEMIDLIST_RELATIVE *)pv, &v11) >= 0 )
    {
      CLSIDExtensionForName = _GetFolderCLSID(v11, a5);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    CoTaskMemFree(pv);
  }
  return CLSIDExtensionForName;
}
