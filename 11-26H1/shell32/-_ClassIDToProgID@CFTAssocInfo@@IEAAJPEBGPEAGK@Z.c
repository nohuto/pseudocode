/*
 * XREFs of ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805BD394
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805BC8C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z @ 0x1805BD4C8 (-_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z @ 0x1805BDDE8 (-_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_ClassIDToProgID(CFTAssocInfo *this, WCHAR *a2, unsigned __int16 *a3)
{
  WCHAR *ExtensionW; // rdi
  unsigned int v5; // esi
  CFTAssocInfo *v6; // rcx
  CFTAssocInfo *v7; // rcx
  unsigned __int16 v9[40]; // [rsp+30h] [rbp-78h] BYREF

  ExtensionW = a2;
  v5 = -2147024809;
  if ( a2 && a3 )
  {
    *a3 = 0;
    if ( StrChrW(a2, 0x5Cu) )
      ExtensionW = PathFindExtensionW(ExtensionW);
    if ( *ExtensionW )
    {
      if ( *ExtensionW == 123 )
        StringCchPrintfW(a3, 0x27uLL, L"CLSID\\%s", ExtensionW);
      else
        StringCchCopyW(a3, 0x27uLL, ExtensionW);
      if ( CFTAssocInfo::_IsValidProgID(v6, a3) )
      {
        return 0;
      }
      else if ( *a3
             && (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, v9, 0x27u) >= 0
             && CFTAssocInfo::_IsValidProgID(v7, v9) )
      {
        return (unsigned int)StringCchCopyW(a3, 0x27uLL, v9);
      }
    }
  }
  return v5;
}
