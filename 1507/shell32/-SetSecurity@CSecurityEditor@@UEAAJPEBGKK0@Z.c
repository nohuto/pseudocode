/*
 * XREFs of ?SetSecurity@CSecurityEditor@@UEAAJPEBGKK0@Z @ 0x180292060
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSecurityEditor::SetSecurity(
        CSecurityEditor *this,
        WCHAR *a2,
        int a3,
        SECURITY_INFORMATION a4,
        const unsigned __int16 *StringSecurityDescriptor)
{
  unsigned int Error; // ebx
  signed int v8; // eax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  PACL pSacl; // [rsp+48h] [rbp-38h] BYREF
  PACL pDacl; // [rsp+50h] [rbp-30h] BYREF
  PSID pGroup; // [rsp+58h] [rbp-28h] BYREF
  PSID pOwner; // [rsp+60h] [rbp-20h] BYREF
  BOOL bOwnerDefaulted; // [rsp+68h] [rbp-18h] BYREF
  BOOL bDaclPresent; // [rsp+6Ch] [rbp-14h] BYREF

  Error = -2147467261;
  if ( a3 == 1 )
  {
    if ( a2 && StringSecurityDescriptor )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, &SecurityDescriptor, 0LL) )
      {
        pOwner = 0LL;
        pGroup = 0LL;
        pDacl = 0LL;
        pSacl = 0LL;
        if ( GetSecurityDescriptorOwner(SecurityDescriptor, &pOwner, &bOwnerDefaulted)
          && GetSecurityDescriptorGroup(SecurityDescriptor, &pGroup, &bOwnerDefaulted)
          && GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bOwnerDefaulted)
          && GetSecurityDescriptorSacl(SecurityDescriptor, &bDaclPresent, &pSacl, &bOwnerDefaulted) )
        {
          v8 = SetNamedSecurityInfoW(a2, SE_FILE_OBJECT, a4, pOwner, pGroup, pDacl, pSacl);
          Error = v8;
          if ( v8 > 0 )
            Error = (unsigned __int16)v8 | 0x80070000;
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        LocalFree(SecurityDescriptor);
      }
      else
      {
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return Error;
}
