/*
 * XREFs of ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z
 * Callers:
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall _SetDeletePrivilegeOnFile(LPCWSTR lpFileName, PSID Sid)
{
  signed int Error; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-238h] BYREF
  LPWSTR StringSid; // [rsp+28h] [rbp-230h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+30h] [rbp-228h] BYREF

  StringSid = 0LL;
  if ( ConvertSidToStringSidW(Sid, &StringSid) )
  {
    Error = StringCchPrintfW(StringSecurityDescriptor, 0x104uLL, L"D:(A;;FA;;;%s)", StringSid);
    if ( Error >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        if ( !SetFileSecurityW(lpFileName, 4u, SecurityDescriptor) )
        {
          Error = ResultFromKnownLastError();
        }
        LocalFree(SecurityDescriptor);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    LocalFree(StringSid);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Error;
}
