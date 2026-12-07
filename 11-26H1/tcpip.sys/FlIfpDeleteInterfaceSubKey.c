/*
 * XREFs of FlIfpDeleteInterfaceSubKey
 * Callers:
 *     FlIfDeleteVirtualInterface
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RtlStringCchPrintfW
 */

void __fastcall FlIfpDeleteInterfaceSubKey(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING GuidString; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[256]; // [rsp+50h] [rbp-B0h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v4 = 0LL;
  GuidString = 0LL;
  if ( RtlStringFromGUID((const GUID *const)(a1 + 84), &GuidString) >= 0
    && RtlStringCchPrintfW(pszDest, 0x100uLL, L"%ls\\%ls", a2, GuidString.Buffer) >= 0
    && (int)NetioOpenKey((__int64)pszDest, 196639LL, (__int64)&v4) >= 0 )
  {
    NetioDeleteKey(v4);
  }
  if ( v4 )
  {
    NetioCloseKey((__int64)&v4);
  }
  if ( GuidString.Buffer )
  {
    RtlFreeUnicodeString(&GuidString);
  }
}
