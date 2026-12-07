/*
 * XREFs of SmpInitializePendingRename
 * Callers:
 *     SmpInit
 * Callees:
 *     __security_check_cookie
 */

__int64 SmpInitializePendingRename()
{
  NTSTATUS Acl; // edi
  ULONG v2; // ebx
  ULONG v3; // esi
  ACL *Heap; // rbx
  PSID v5; // [rsp+60h] [rbp-59h] BYREF
  PSID Sid; // [rsp+68h] [rbp-51h] BYREF
  HANDLE MutantHandle; // [rsp+70h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-11h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v11; // [rsp+D8h] [rbp+1Fh]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+E0h] [rbp+27h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  MutantHandle = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  Sid = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  DestinationString = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &Sid) < 0 )
  {
    return 3221225626LL;
  }
  Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &v5);
  if ( Acl >= 0 )
  {
    v2 = RtlLengthSid(Sid);
    v3 = v2 + RtlLengthSid(v5) + 32;
    Heap = (ACL *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v3);
    if ( Heap )
    {
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        Acl = RtlCreateAcl(Heap, v3, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(Heap, 2u, 0x120001u, Sid);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(Heap, 2u, 0x120001u, v5);
            if ( Acl >= 0 )
            {
              Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Heap, 0);
              if ( Acl >= 0 )
              {
                RtlInitUnicodeString(&DestinationString, L"\\PendingRenameMutex");
                ObjectAttributes.Length = 48;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.RootDirectory = 0LL;
                ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
                ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
                ObjectAttributes.SecurityQualityOfService = 0LL;
                Acl = NtCreateMutant(&MutantHandle, 0x1F0001u, &ObjectAttributes, 0);
                if ( Acl >= 0 )
                {
                  Acl = NtClose(MutantHandle);
                }
              }
            }
          }
        }
      }
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
    }
    RtlFreeSid(v5);
  }
  RtlFreeSid(Sid);
  return (unsigned int)Acl;
}
