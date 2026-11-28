/*
 * XREFs of ?GetMaxLength@CFSFolder@@UEAAJPEBGPEAH@Z @ 0x1803F6300
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DefaultShowExt@CFSFolder@@IEAAHXZ @ 0x1803FD3FC (-_DefaultShowExt@CFSFolder@@IEAAHXZ.c)
 *     ?_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z @ 0x1803FE72C (-_GetCCHMaxFromPath@@YAJPEBGHHPEAH@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z @ 0x1804064C0 (-_ShowExtension@CFSFolder@@IEAAHPEBU_ITEMID_CHILD@@PEFBUIDFOLDER@@@Z.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall CFSFolder::GetMaxLength(CFSFolder *this, const unsigned __int16 *a2, int *a3)
{
  CFSFolder *v3; // rbp
  int v5; // r15d
  int v6; // edi
  int Path; // esi
  unsigned __int64 v9; // rcx
  int v10; // esi
  int v11; // ecx
  CFSFolder *v12; // rcx
  const struct IDFOLDER *v13; // rax
  WCHAR pszPath[264]; // [rsp+50h] [rbp-248h] BYREF

  v3 = (CFSFolder *)((char *)this - 96);
  v5 = (int)this;
  v6 = 0;
  *a3 = 0;
  Path = CFSFolder::_GetPath((CFSFolder *)((char *)this - 96), pszPath);
  if ( Path >= 0 )
  {
    Path = PathCchAppend(pszPath, 0x104uLL, a2);
    if ( Path >= 0 )
    {
      Path = _GetCCHMaxFromPath(pszPath, 0, 1, a3);
      if ( Path < 0 )
        goto LABEL_7;
      v9 = -1LL;
      do
        ++v9;
      while ( a2[v9] );
      if ( *a3 < v9 )
      {
LABEL_7:
        v10 = CFSFolder::_DefaultShowExt(v3);
        v11 = v5 - 48;
        if ( !v3 )
          v11 = 0;
        if ( (int)ParseDisplayNameChild(v11, 0, 0, (_DWORD)a2) >= 0 )
        {
          v13 = CFSFolder::_IsValidID(v12, 0LL);
          if ( v13 )
          {
            LOBYTE(v6) = (((*((_BYTE *)v13 + 2) & 0x37) - 49) & 0xFB) == 0;
            v10 = CFSFolder::_ShowExtension(v3, 0LL, v13);
          }
        }
        Path = _GetCCHMaxFromPath(pszPath, v10, v6, a3);
        CoTaskMemFree(0LL);
      }
    }
  }
  return (unsigned int)Path;
}
