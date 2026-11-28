/*
 * XREFs of SHWindowsPolicy @ 0x18000E44C
 * Callers:
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x1801EF080 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHWindowsPolicy(LPCSTR pszPath, LPCSTR pszContentType)
{
  return __imp_SHWindowsPolicy(pszPath, pszContentType);
}
