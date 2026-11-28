/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1805BBAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     UserAssocSet @ 0x18054B4F0 (UserAssocSet.c)
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // r10d
  LSTATUS v6; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  if ( a2 )
  {
    result = 2147942487LL;
    if ( a2 != 0x10000000 )
      return result;
    if ( *((_DWORD *)this + 274) != 1 )
      return 2147500033LL;
    UserAssocSet(0, (WCHAR *)this + 288, 0LL, 0);
    return 0LL;
  }
  v4 = *((_DWORD *)this + 274);
  if ( v4 == 2 )
  {
    if ( *((_DWORD *)this + 405) != 4 )
      return 2147500037LL;
    hkey = 0LL;
    if ( (int)StringCchCopyW(SubKey, 0x2EuLL, (unsigned __int16 *)this + 288) < 0
      || (int)StringCchCatW(SubKey, v5, L"\\shell") < 0
      || RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
    {
      return 2147500037LL;
    }
    v6 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
    RegCloseKey(hkey);
  }
  else
  {
    if ( v4 != 1 )
      return 2147500037LL;
    v6 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
  }
  if ( !v6 )
    return 0LL;
  return 2147500037LL;
}
