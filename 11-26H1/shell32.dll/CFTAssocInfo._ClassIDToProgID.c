/*
 * XREFs of ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 * Callers:
 *     ?_ClassKeyToProgID@CFTAssocInfo@@IEAAJPEAUHKEY__@@PEAGK@Z
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 * Callees:
 *     ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
    {
      ExtensionW = PathFindExtensionW(ExtensionW);
    }
    if ( *ExtensionW )
    {
      if ( *ExtensionW == 123 )
      {
        StringCchPrintfW(a3, 0x27uLL, L"CLSID\\%s", ExtensionW);
      }
      else
      {
        StringCchCopyW(a3, 0x27uLL, ExtensionW);
      }
      if ( (unsigned int)CFTAssocInfo::_IsValidProgID(v6, a3) )
      {
        return 0;
      }
      else if ( *a3
             && (int)SHRegGetStringEx(HKEY_CLASSES_ROOT, a3, 0LL, 2u, v9, 0x27u) >= 0
             && (unsigned int)CFTAssocInfo::_IsValidProgID(v7, v9) )
      {
        return (unsigned int)StringCchCopyW(a3, 0x27uLL, v9);
      }
    }
  }
  return v5;
}
