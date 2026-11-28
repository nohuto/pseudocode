/*
 * XREFs of ?_Attributes@CFSFolder@@IEAAKXZ @ 0x1803FA058
 * Callers:
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x1803FBF9C (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x180401D50 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 *     ?_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ @ 0x18040643C (-_ShouldCheckDesktopIni@CFSFolder@@IEAAHXZ.c)
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18043C738 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_Attributes(CFSFolder *this)
{
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 125) == -1 )
  {
    if ( (int)CFSFolder::_GetPath(this, FileName) >= 0 )
      *((_DWORD *)this + 125) = GetFileAttributesW(FileName);
    if ( *((_DWORD *)this + 125) == -1 )
      *((_DWORD *)this + 125) = 16;
  }
  return *((unsigned int *)this + 125);
}
