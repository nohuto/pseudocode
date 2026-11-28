/*
 * XREFs of GetCLSIDExtensionForName @ 0x18020B9C4
 * Callers:
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x18022DF6C (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x1803FD528 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 *     ?_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z @ 0x18043D220 (-_GetExtensionFlags@CFileSysItemString@@MEAAKH@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x18020D244 (PathFindCLSIDExtension.c)
 *     SHQueryShellFolderValue @ 0x18029C520 (SHQueryShellFolderValue.c)
 */

__int64 __fastcall GetCLSIDExtensionForName(__int64 a1, int a2, GUID *a3)
{
  unsigned int v6; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = GUID_NULL;
  v6 = 0;
  if ( (a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS)) && PathFindCLSIDExtension(a1, &v8) )
  {
    v6 = 1;
    if ( a2 && (unsigned int)SHQueryShellFolderValue(&v8) )
    {
      return 0;
    }
    else if ( a3 )
    {
      *a3 = v8;
    }
  }
  return v6;
}
