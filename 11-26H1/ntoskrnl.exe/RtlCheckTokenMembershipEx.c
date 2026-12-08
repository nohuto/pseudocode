/*
 * XREFs of RtlCheckTokenMembershipEx
 * Callers:
 *     ExpFirmwareAccessAppContainerCheck
 *     NtQuerySystemEnvironmentValueEx
 *     RtlCapabilityCheck
 *     RtlCheckTokenMembership
 *     RtlpCapabilityCheckSystemCapability
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitializeSidEx
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     SeAccessCheckWithHint
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 *     ZwDuplicateToken
 */

NTSTATUS RtlCheckTokenMembershipEx(HANDLE TokenHandle, PSID SidToCheck, ULONG Flags, PBOOLEAN IsMember)
{
  int v4; // edi
  char v9; // si
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID v15; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  LUID *v17; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+F8h] [rbp-8h] BYREF
  int v23; // [rsp+100h] [rbp+0h]
  _BYTE Sid[80]; // [rsp+110h] [rbp+10h] BYREF
  ACL Acl; // [rsp+160h] [rbp+60h] BYREF
  char v26; // [rsp+250h] [rbp+150h] BYREF

  v4 = 0;
  v14 = 0;
  v13 = 0;
  memset_0(Sid, 0, 0x44uLL);
  memset_0(&Acl, 0, 0xECuLL);
  Handle = 0LL;
  v17 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v21 = 0LL;
  *IsMember = 0;
  memset(&ObjectAttributes, 0, 44);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( (Flags & 0xFFFFFFFC) == 0 )
  {
    if ( TokenHandle )
    {
      ObjectAttributes.SecurityQualityOfService = &v22;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.SecurityDescriptor = 0LL;
      v22 = 0x20000000CLL;
      LOWORD(v23) = 1;
      v4 = ZwDuplicateToken(TokenHandle, 8u, &ObjectAttributes, 0, TokenImpersonation, &Handle);
      if ( v4 < 0 )
      {
        return v4;
      }
      v4 = 0;
      v9 = 0;
    }
    else
    {
      SeCaptureSubjectContext(&SubjectContext);
      v9 = 1;
    }
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SidToCheck, 0);
    RtlSetGroupSecurityDescriptor(SecurityDescriptor, SidToCheck, 0);
    RtlCreateAcl(&Acl, 0xECu, 2u);
    RtlAddAccessAllowedAce(&Acl, 2u, 1u, SidToCheck);
    if ( (Flags & 1) != 0 || (Flags & 2) != 0 )
    {
      LODWORD(Object) = 1;
      RtlInitializeSidEx(Sid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 2u, 2LL, Object);
      RtlAddAccessAllowedAce(&Acl, 2u, 1u, Sid);
      if ( (Flags & 2) != 0 )
      {
        LODWORD(Objecta) = 2;
        RtlInitializeSidEx(Sid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 2u, 2LL, Objecta);
        RtlAddAccessAllowedAce(&Acl, 2u, 1u, Sid);
      }
    }
    RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
    v17 = (LUID *)&v26;
    if ( !v9 )
    {
      v15 = 0LL;
      SubjectContext.ProcessAuditId = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
      v4 = ObReferenceObjectByHandle(Handle, 8u, (POBJECT_TYPE)SeTokenObjectType, 0, &v15, 0LL);
      SubjectContext.PrimaryToken = v15;
      if ( v4 < 0 )
      {
LABEL_14:
        if ( Handle )
        {
          ZwClose(Handle);
        }
        return v4;
      }
      v4 = 0;
    }
    SeAccessCheckWithHint(
      (__int64)SecurityDescriptor,
      0,
      &SubjectContext,
      0,
      1,
      0,
      &v17,
      (PGENERIC_MAPPING)RtlpCheckTokenMembershipGenericMapping,
      KeGetCurrentThread()->PreviousMode,
      &v14,
      &v13);
    if ( !v9 )
    {
      ObfDereferenceObjectWithTag(SubjectContext.PrimaryToken, 'tlfD');
    }
    if ( v13 )
    {
      if ( v13 == -1073741790 )
      {
        goto LABEL_12;
      }
    }
    else if ( v14 == 1 )
    {
      *IsMember = 1;
      goto LABEL_12;
    }
    v4 = v13;
LABEL_12:
    if ( v9 )
    {
      SeReleaseSubjectContext(&SubjectContext);
    }
    goto LABEL_14;
  }
  return STATUS_INVALID_PARAMETER;
}
