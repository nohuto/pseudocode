/*
 * XREFs of ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall CTranscodedImage::_ClearTranscodedImageData(const WCHAR *this)
{
  BOOL v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  hKey = 0LL;
  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &hKey) )
  {
    v2 = RegDeleteValueW(hKey, this + 566) != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
