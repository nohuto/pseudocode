/*
 * XREFs of ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1801F53A0
 * Callers:
 *     ?CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z @ 0x1801F4F8C (-CheckMsaChildAccount@AdvertisingIdHelpers@@YAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x1801F50CC (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::GetAppcontainerSidFromProcessHandle(
        AdvertisingIdHelpers *this,
        char *a2,
        unsigned __int16 *a3)
{
  signed int LastError; // eax
  void *v5; // rdx
  int v6; // ebx
  DWORD TokenInformationLength; // [rsp+30h] [rbp-29h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-21h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-19h] BYREF
  PSID TokenInformation[10]; // [rsp+50h] [rbp-9h] BYREF

  TokenHandle = 0LL;
  StringSid = 0LL;
  TokenInformationLength = 76;
  if ( OpenProcessToken(this, 8u, &TokenHandle)
    && GetTokenInformation(
         TokenHandle,
         TokenAppContainerSid,
         TokenInformation,
         TokenInformationLength,
         &TokenInformationLength)
    && ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    v6 = StringCchCopyW(a2, 128LL, (char *)StringSid);
    if ( v6 >= 0 )
      v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( StringSid )
    LocalFree(StringSid);
  Common::CloseHandleHelper((Common *)TokenHandle, v5);
  return (unsigned int)v6;
}
