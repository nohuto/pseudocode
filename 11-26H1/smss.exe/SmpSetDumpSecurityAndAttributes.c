/*
 * XREFs of SmpSetDumpSecurityAndAttributes
 * Callers:
 *     SmpCopyFile
 *     SmpSavePageFile
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SmpSetDumpSecurityAndAttributes(HANDLE FileHandle)
{
  NTSTATUS v2; // ebx
  PSID Owner; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  PSID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v9; // [rsp+A8h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY v10; // [rsp+B0h] [rbp-50h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+B8h] [rbp-48h] BYREF
  _OWORD FileInformation[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-20h]
  ACL Acl; // [rsp+F0h] [rbp-10h] BYREF

  *(_WORD *)&v10.Value[4] = 1280;
  *(_DWORD *)v10.Value = 0;
  v9 = 0LL;
  v13 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 256;
  BaseAddress = 0LL;
  Sid = 0LL;
  Owner = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  IoStatusBlock = 0LL;
  memset(FileInformation, 0, sizeof(FileInformation));
  v2 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &BaseAddress);
  if ( v2 >= 0 )
  {
    v2 = RtlAllocateAndInitializeSid(&v10, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v2 >= 0 )
    {
      v2 = RtlAllocateAndInitializeSid(&v10, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &Owner);
      if ( v2 >= 0 )
      {
        RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        RtlCreateAcl(&Acl, 0x400u, 2u);
        RtlAddAccessAllowedAce(&Acl, 2u, 0x100D0000u, Owner);
        RtlAddAccessAllowedAce(&Acl, 2u, 0x100D0000u, Sid);
        RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
        RtlSetOwnerSecurityDescriptor(SecurityDescriptor, Owner, 0);
        v2 = NtSetSecurityObject(FileHandle, 4u, SecurityDescriptor);
        if ( v2 >= 0 )
        {
          v2 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          if ( v2 >= 0 )
          {
            LODWORD(v13) = v13 & 0xFFFFFFF9;
            v2 = NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
          }
        }
      }
    }
  }
  if ( BaseAddress )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  }
  if ( Sid )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Sid);
  }
  if ( Owner )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Owner);
  }
  return (unsigned int)v2;
}
