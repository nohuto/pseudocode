/*
 * XREFs of ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800995BC
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800990F8 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellUrl::_CheckItem(
        CShellUrl *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        LPCWSTR lpString,
        const unsigned __int16 **a7,
        unsigned int a8)
{
  int CanContinue; // r15d
  __int64 v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // esi
  LPWSTR ExtensionW; // rbx
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[2088]; // [rsp+150h] [rbp+50h] BYREF

  *a5 = 0LL;
  *a7 = 0LL;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    pszBuf[0] = 0;
    CanContinue = -2147467259;
    memset_0(&pstr, 0, sizeof(pstr));
    if ( ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, STRRET *))a2->lpVtbl->GetDisplayNameOf)(
           a2,
           a4,
           a8,
           &pstr) >= 0
      && StrRetToBufW(&pstr, a4, pszBuf, 0x824u) >= 0 )
    {
      v11 = (unsigned int)lstrlenW(pszBuf);
      v12 = lstrlenW(lpString);
      v13 = v12;
      if ( (_DWORD)v11 )
      {
        if ( v12 >= (unsigned int)v11
          && CompareStringOrdinal(pszBuf, v11, lpString, v11, 1) == 2
          && (v13 == (_DWORD)v11
           || lpString[v11] == 47
           || lpString[v11] == 92
           || (_DWORD)v11 == 3 && pszBuf[1] == 58 && pszBuf[2] == 92)
          || (ExtensionW = PathFindExtensionW(pszBuf), PathIsExe(pszBuf))
          && (a8 & 0x8001) != 1
          && (v11 = ExtensionW - pszBuf, lstrlenW(lpString) >= (int)v11)
          && (lpString[(int)v11] & 0xFFDF) == 0
          && CompareStringOrdinal(pszBuf, v11, lpString, v11, 1) == 2 )
        {
          CanContinue = 0;
          *a7 = &lpString[(unsigned int)v11];
          *a5 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(a3, a4);
        }
      }
    }
  }
  return (unsigned int)CanContinue;
}
