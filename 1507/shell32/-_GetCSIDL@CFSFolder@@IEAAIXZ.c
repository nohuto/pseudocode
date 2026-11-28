/*
 * XREFs of ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854
 * Callers:
 *     ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803F5820 (-GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x1803F6CD8 (-GetSpecialFolderID@@YAHPEBGPEBHI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetCSIDL(CFSFolder *this)
{
  const int *v2; // rdx
  WCHAR pszStr2[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 124) == -2 )
  {
    CFSFolder::_GetPath(this, pszStr2);
    *((_DWORD *)this + 124) = GetSpecialFolderID(pszStr2, v2);
  }
  return *((unsigned int *)this + 124);
}
