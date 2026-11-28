/*
 * XREFs of ?ShouldRestoreDefaultBrowserContractRegistration@@YA_NXZ @ 0x18008B52C
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18008B000 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 ShouldRestoreDefaultBrowserContractRegistration(void)
{
  __int64 result; // rax
  int v1; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"RestoreBrowserContractRegistration",
         &v1) < 0 )
    return 0LL;
  result = 1LL;
  if ( v1 != 1 )
    return 0LL;
  return result;
}
