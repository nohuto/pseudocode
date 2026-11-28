/*
 * XREFs of BasepSetKernelIntegrityLabel @ 0x180007DD8
 * Callers:
 *     BasepCreateLowBoxObjectDirectories @ 0x180007F60 (BasepCreateLowBoxObjectDirectories.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

NTSTATUS __fastcall BasepSetKernelIntegrityLabel(HANDLE SourceHandle)
{
  NTSTATUS result; // eax
  NTSTATUS v3; // ebx
  void *HandleAttributes; // [rsp+28h] [rbp-D8h]
  PSID Sid; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp-98h] BYREF
  char SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v8[39]; // [rsp+71h] [rbp-8Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-68h] BYREF
  ACL Acl; // [rsp+A0h] [rbp-60h] BYREF

  SecurityDescriptor = 0;
  memset_0(v8, 0, sizeof(v8));
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  TargetHandle = 0LL;
  result = NtDuplicateObject(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             SourceHandle,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0xF000Fu,
             0,
             0);
  if ( result >= 0 )
  {
    v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v3 >= 0 )
    {
      v3 = RtlCreateSecurityDescriptor(&SecurityDescriptor, 1u);
      if ( v3 >= 0 )
      {
        v3 = RtlCreateAcl(&Acl, 0x58u, 2u);
        if ( v3 >= 0 )
        {
          LODWORD(HandleAttributes) = 1;
          v3 = RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, HandleAttributes);
          if ( v3 >= 0 )
          {
            v3 = RtlSetSaclSecurityDescriptor(&SecurityDescriptor, 1u, &Acl, 0);
            if ( v3 >= 0 )
              v3 = NtSetSecurityObject(TargetHandle, 0x10u, &SecurityDescriptor);
          }
        }
      }
    }
    NtClose(TargetHandle);
    if ( Sid )
      RtlFreeSid(Sid);
    return v3;
  }
  return result;
}
