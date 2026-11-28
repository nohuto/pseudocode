/*
 * XREFs of ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1F38
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1A14 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     IsSpecialFolderChild @ 0x1800F2EC0 (IsSpecialFolderChild.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall CShellUrl::_IsFilePidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  unsigned int v2; // ebx
  DWORD pcchPath[4]; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pszUrl[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( a2->mkid.cb )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        SHGetNameAndFlagsW(a2, 0x8000u, pszUrl, 0x824u, 0LL);
        pcchPath[0] = 2084;
        if ( PathCreateFromUrlW(pszUrl, pszUrl, pcchPath, 0) >= 0 )
        {
          PathStripToRootW(pszUrl);
          return PathIsRootW(pszUrl);
        }
      }
    }
  }
  return v2;
}
