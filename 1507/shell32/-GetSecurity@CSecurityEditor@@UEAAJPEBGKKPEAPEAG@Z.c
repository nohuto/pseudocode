/*
 * XREFs of ?GetSecurity@CSecurityEditor@@UEAAJPEBGKKPEAPEAG@Z @ 0x1802918A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSecurityEditor::GetSecurity(
        CSecurityEditor *this,
        const unsigned __int16 *a2,
        SE_OBJECT_TYPE a3,
        SECURITY_INFORMATION a4,
        unsigned __int16 **ppwsz)
{
  int Error; // ebx
  signed int NamedSecurityInfoW; // eax
  LPWSTR StringSecurityDescriptor; // [rsp+40h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-30h] BYREF
  ULONG StringSecurityDescriptorLen; // [rsp+50h] [rbp-28h] BYREF

  Error = -2147467261;
  if ( a2 && ppwsz )
  {
    *ppwsz = 0LL;
    NamedSecurityInfoW = GetNamedSecurityInfoW(a2, a3, a4, 0LL, 0LL, 0LL, 0LL, &SecurityDescriptor);
    Error = NamedSecurityInfoW;
    if ( NamedSecurityInfoW > 0 )
      Error = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
    if ( Error >= 0 )
    {
      if ( ConvertSecurityDescriptorToStringSecurityDescriptorW(
             SecurityDescriptor,
             1u,
             a4,
             &StringSecurityDescriptor,
             &StringSecurityDescriptorLen) )
      {
        Error = SHStrDupW(StringSecurityDescriptor, ppwsz);
        LocalFree(StringSecurityDescriptor);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      LocalFree(SecurityDescriptor);
    }
  }
  return (unsigned int)Error;
}
