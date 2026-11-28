/*
 * XREFs of ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C
 * Callers:
 *     ?EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803F3CA0 (-EnumObjects@CFSFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F6700 (-GetResourceDisplayName@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803F8DF0 (-QueryObject@CFSFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1803FA058 (-_Attributes@CFSFolder@@IEAAKXZ.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854 (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 */

__int64 __fastcall CFSFolder::_ShouldCheckDesktopIni(CFSFolder *this)
{
  unsigned int CSIDL; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)CFSFolder::_GetPath(this, pszPath) >= 0 && PathIsRootW(pszPath) )
    return 1LL;
  CSIDL = CFSFolder::_GetCSIDL(this);
  if ( CSIDL == 5 || CSIDL > 0x23 && CSIDL <= 0x25 )
    return 1LL;
  else
    return CFSFolder::_Attributes(this) & 5;
}
