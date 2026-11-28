/*
 * XREFs of ?HideExtension@@YAJPEAG@Z @ 0x18043B9E0
 * Callers:
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802B82D0 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ??1CFileExtension@@UEAA@XZ @ 0x180016DFC (--1CFileExtension@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ShouldShowExtension@CFileExtension@@IEAAHH@Z @ 0x1801E7E30 (-_ShouldShowExtension@CFileExtension@@IEAAHH@Z.c)
 */

__int64 __fastcall HideExtension(LPWSTR pszPath)
{
  HRESULT v2; // ebx
  const WCHAR *ExtensionW; // rax
  void **v5; // [rsp+20h] [rbp-248h] BYREF
  LPWSTR ppwsz[2]; // [rsp+28h] [rbp-240h] BYREF
  __int16 v7; // [rsp+38h] [rbp-230h]
  __int64 v8; // [rsp+240h] [rbp-28h]
  int v9; // [rsp+248h] [rbp-20h]

  v2 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  if ( ExtensionW && *ExtensionW )
  {
    v9 = -1;
    v5 = &CFileExtension::`vftable';
    ppwsz[0] = 0LL;
    ppwsz[1] = 0LL;
    v8 = 0LL;
    v7 = 0;
    v2 = SHStrDupW(ExtensionW, ppwsz);
    if ( v2 >= 0 && !(unsigned int)CFileExtension::_ShouldShowExtension((CFileExtension *)&v5, 0) )
      PathRemoveExtensionW(pszPath);
    CFileExtension::~CFileExtension((LPVOID *)&v5);
  }
  return (unsigned int)v2;
}
