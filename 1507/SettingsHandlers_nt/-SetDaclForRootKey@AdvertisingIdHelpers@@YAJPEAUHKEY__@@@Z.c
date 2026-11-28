/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@@Z @ 0x1801F58AC
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEAPEAUHKEY__@@@Z @ 0x1801F50EC (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801F551C (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 */

__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, struct Windows::Internal::String *a2)
{
  int CurrentUserSid; // ebx
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  LSTATUS v6; // eax
  HSTRING string; // [rsp+20h] [rbp-428h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+28h] [rbp-420h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+30h] [rbp-418h] BYREF

  string = 0LL;
  SecurityDescriptor = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&string, a2);
  if ( CurrentUserSid >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    CurrentUserSid = StringCchPrintfW(
                       (unsigned __int16 *)StringSecurityDescriptor,
                       512LL,
                       L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KA;;;%s)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)",
                       StringRawBuffer);
    if ( CurrentUserSid >= 0 )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        v6 = RegSetKeySecurity(hKey, 4u, SecurityDescriptor);
        CurrentUserSid = v6;
        if ( v6 > 0 )
          CurrentUserSid = (unsigned __int16)v6 | 0x80070000;
        if ( CurrentUserSid >= 0 )
          CurrentUserSid = 0;
      }
      else
      {
        LastError = GetLastError();
        CurrentUserSid = LastError;
        if ( LastError > 0 )
          CurrentUserSid = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  Windows::Internal::String::~String(&string);
  return (unsigned int)CurrentUserSid;
}
