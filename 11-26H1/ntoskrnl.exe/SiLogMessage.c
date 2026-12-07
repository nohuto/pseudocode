/*
 * XREFs of SiLogMessage
 * Callers:
 *     SiGetEfiSystemDevice
 *     SiGetFirmwareSystemPartition
 *     SyspartGetFirmwarePartition
 *     SyspartGetSystemPartition
 *     SyspartResolveEfiEspCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     RtlStringCchVPrintfW
 */

__int64 SiLogMessage(int a1, const wchar_t *a2, ...)
{
  wchar_t pszDest[256]; // [rsp+30h] [rbp-218h] BYREF
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( byte_140E3EEBB && a1 >= dword_140E3F0A8 && a1 < 5 )
  {
    RtlStringCchVPrintfW(pszDest, (size_t)a2, a2, va);
    pszDest[255] = 0;
    guard_dispatch_icall_no_overrides((unsigned int)a1, pszDest);
  }
  return 0LL;
}
