/*
 * XREFs of ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1803F6610
 * Callers:
 *     <none>
 * Callees:
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804040E8 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetRealLocations(CFSFolder *this, struct IShellItemArray **a2)
{
  int v3; // eax
  int Path; // ebx
  CFSFolder *v5; // rcx
  __int64 v6; // r8
  int DataAndFlags; // eax
  LPVOID pv[2]; // [rsp+20h] [rbp-488h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+280h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 70);
  if ( (v3 & 0x80u) == 0 )
  {
    pv[0] = 0LL;
    v5 = (CFSFolder *)((char *)this - 256);
    if ( (v3 & 0x20) != 0 )
    {
      Path = CFSFolder::_GetPath(v5, psz);
      if ( Path < 0 )
        return (unsigned int)Path;
      memset_0(&v10, 0, sizeof(v10));
      v10.dwFileAttributes = 16;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags(psz, &v10, v6, pv);
    }
    else
    {
      DataAndFlags = CFSFolder::_GetTargetIDList(v5, (struct _ITEMIDLIST_ABSOLUTE **)pv);
    }
    Path = DataAndFlags;
    if ( DataAndFlags >= 0 )
    {
      Path = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, a2);
      CoTaskMemFree(pv[0]);
    }
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)Path;
}
