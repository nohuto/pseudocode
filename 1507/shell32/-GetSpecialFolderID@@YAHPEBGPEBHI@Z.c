/*
 * XREFs of ?GetSpecialFolderID@@YAHPEBGPEBHI@Z @ 0x1803F6CD8
 * Callers:
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854 (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x180087FF0 (PathIsEqualOrSubFolder.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSpecialFolderID(LPCWSTR pszStr2, const int *a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  unsigned int v5; // esi
  WCHAR pszStr1[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = &unk_1806A41E8;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v3 & 0xFFFEFFFF;
    if ( !SHGetFolderPathW(0LL, *v3 & 0xFFFEBFFF | 0x4000, 0LL, 0, pszStr1)
      && ((*v3 & 0x10000) != 0 && PathIsEqualOrSubFolder(pszStr1, pszStr2) || !StrCmpICW(pszStr1, pszStr2)) )
    {
      break;
    }
    ++v4;
    ++v3;
    if ( v4 >= 7 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
