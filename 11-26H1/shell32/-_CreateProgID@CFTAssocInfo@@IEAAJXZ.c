/*
 * XREFs of ?_CreateProgID@CFTAssocInfo@@IEAAJXZ @ 0x1805BD5BC
 * Callers:
 *     ?Create@CFTAssocInfo@@UEAAJXZ @ 0x1805BB990 (-Create@CFTAssocInfo@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_CreateProgID(CFTAssocInfo *this)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  unsigned __int16 *v3; // rsi
  DWORD v4; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  v1 = -2147467259;
  dwDisposition = 2;
  v2 = 1;
  v3 = (unsigned __int16 *)((char *)this + 576);
  while ( 1 )
  {
    hKey = 0LL;
    StringCchPrintfW(v3, 0x104uLL, L"ft%06d", v2);
    if ( RegCreateKeyExW(HKEY_CLASSES_ROOT, v3, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition) )
      break;
    RegCloseKey(hKey);
    v4 = dwDisposition;
    ++v2;
    if ( dwDisposition != 2 )
      goto LABEL_6;
  }
  v4 = dwDisposition;
LABEL_6:
  if ( v4 != 2 )
    return 0;
  return v1;
}
