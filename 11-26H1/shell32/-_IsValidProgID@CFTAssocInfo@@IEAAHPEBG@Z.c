/*
 * XREFs of ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z @ 0x1805BDDE8
 * Callers:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805BD394 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_IsValidProgID(CFTAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // r10d
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( *a2 )
    {
      if ( (int)StringCchCopyW(pszPath, 0x104uLL, a2) >= 0 && PathCchAppend(pszPath, v3, L"shell") >= 0 )
      {
        hKey = 0LL;
        if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, pszPath, 0, 0x20019u, &hKey) )
        {
          v2 = 1;
          RegCloseKey(hKey);
        }
      }
    }
  }
  return v2;
}
