/*
 * XREFs of ?IsUrlProtocol@@YAHPEBG@Z @ 0x1804E9044
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180030B5C (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsUrlProtocol(LPCWSTR lpSubKey)
{
  unsigned int v1; // ebx
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( lpSubKey && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &hkey) )
  {
    LOBYTE(v1) = SHRegGetValueW(hkey, 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hkey);
  }
  return v1;
}
