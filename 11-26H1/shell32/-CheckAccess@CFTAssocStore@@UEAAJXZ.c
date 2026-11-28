/*
 * XREFs of ?CheckAccess@CFTAssocStore@@UEAAJXZ @ 0x1805BAB20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

LSTATUS __fastcall CFTAssocStore::CheckAccess(CFTAssocStore *this)
{
  LSTATUS result; // eax
  int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  result = CFTAssocStore::_hresAccess;
  if ( CFTAssocStore::_hresAccess == -2147418113 )
  {
    v2 = 0;
    dwDisposition = 0;
    hKey = 0LL;
    result = 1;
    CFTAssocStore::_hresAccess = 1;
    while ( v2 <= 1 )
    {
      if ( !RegCreateKeyExW(
              HKEY_CLASSES_ROOT,
              L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &hKey,
              &dwDisposition) )
      {
        if ( dwDisposition == 1 )
        {
          RegCloseKey(hKey);
          result = RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
          if ( !result )
          {
            CFTAssocStore::_hresAccess = 0;
            return result;
          }
        }
        else
        {
          RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
        }
      }
      result = CFTAssocStore::_hresAccess;
      if ( CFTAssocStore::_hresAccess != 1 )
        return result;
      ++v2;
    }
  }
  return result;
}
