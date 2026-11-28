/*
 * XREFs of ?Create@CFTAssocInfo@@UEAAJXZ @ 0x1805BB990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateProgID@CFTAssocInfo@@IEAAJXZ @ 0x1805BD5BC (-_CreateProgID@CFTAssocInfo@@IEAAJXZ.c)
 */

__int64 __fastcall CFTAssocInfo::Create(CFTAssocInfo *this)
{
  int v2; // ecx
  unsigned int v3; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  v2 = *((_DWORD *)this + 274) - 1;
  if ( v2 )
  {
    if ( v2 == 1 )
      return (unsigned int)CFTAssocInfo::_CreateProgID(this);
    else
      return (unsigned int)-2147024809;
  }
  else
  {
    hKey = 0LL;
    dwDisposition = 0;
    v3 = -2147467259;
    if ( !RegCreateKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition) )
    {
      RegCloseKey(hKey);
      return 0;
    }
  }
  return v3;
}
