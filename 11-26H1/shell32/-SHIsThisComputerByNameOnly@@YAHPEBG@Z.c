/*
 * XREFs of ?SHIsThisComputerByNameOnly@@YAHPEBG@Z @ 0x1803E5168
 * Callers:
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804B0C18 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AEAAHXZ @ 0x1804B0DF8 (-_ShouldUseShortcut@CPublishedItem@@AEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SHIsThisComputerByNameOnly(LPCWSTR pszStr2)
{
  DWORD nSize; // [rsp+20h] [rbp-238h] BYREF
  DWORD v4[3]; // [rsp+24h] [rbp-234h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  nSize = 260;
  v4[0] = 260;
  return !StrCmpICW(L"LOCALHOST", pszStr2)
      || !StrCmpICW(L"127.0.0.1", pszStr2)
      || !StrCmpICW(L"::1", pszStr2)
      || GetComputerNameW(Buffer, &nSize) && !StrCmpICW(Buffer, pszStr2)
      || GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, v4) && !StrCmpICW(Buffer, pszStr2);
}
