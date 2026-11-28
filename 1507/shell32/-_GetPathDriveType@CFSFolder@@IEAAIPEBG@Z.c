/*
 * XREFs of ?_GetPathDriveType@CFSFolder@@IEAAIPEBG@Z @ 0x180402310
 * Callers:
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?_IsCDRomFolder@CFSFolder@@IEAAHXZ @ 0x180404CCC (-_IsCDRomFolder@CFSFolder@@IEAAHXZ.c)
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x18042EAA0 (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetPathDriveType(CFSFolder *this, char *a2)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  pszPath[0] = 0;
  if ( a2 )
    StringCchCopyW((char *)pszPath, 260LL, a2);
  else
    CFSFolder::_GetPath(this, pszPath);
  if ( pszPath[0] && !PathIsUNCW(pszPath) && PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    return GetDriveTypeW(pszPath);
  return v2;
}
