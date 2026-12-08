/*
 * XREFs of RtlCheckTokenCapability
 * Callers:
 *     RtlCapabilityCheck
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlAddAccessAllowedAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlIsCapabilitySid
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     SeAccessCheckWithHint
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 *     ZwClose
 *     ZwDuplicateToken
 *     ZwQueryInformationToken
 */

NTSTATUS RtlCheckTokenCapability(HANDLE TokenHandle, PSID CapabilitySidToCheck, PBOOLEAN HasCapability)
{
  int v6; // ebx
  char v7; // si
  PSID v8; // rbx
  char v9; // al
  int v10; // ecx
  PACCESS_TOKEN PrimaryToken; // rcx
  int v13; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ReturnLength; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v15; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TokenHandlea; // [rsp+70h] [rbp-90h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h] BYREF
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  LUID *v19; // [rsp+88h] [rbp-78h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-70h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v23; // [rsp+100h] [rbp+0h]
  PSID TokenInformation[12]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+170h] [rbp+70h] BYREF
  int v26; // [rsp+178h] [rbp+78h]
  ACL Acl; // [rsp+180h] [rbp+80h] BYREF
  char v28; // [rsp+220h] [rbp+120h] BYREF

  v15 = 0;
  v13 = 0;
  memset_0(&Acl, 0, 0xA0uLL);
  TokenHandlea = 0LL;
  v19 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v23 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset_0(TokenInformation, 0, 0x58uLL);
  ReturnLength = 0;
  P = 0LL;
  *(_OWORD *)&SubjectContext.ClientToken = 0LL;
  *HasCapability = 0;
  *(_OWORD *)&SubjectContext.PrimaryToken = 0LL;
  if ( RtlIsCapabilitySid(CapabilitySidToCheck) )
  {
    if ( TokenHandle )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.SecurityQualityOfService = &v25;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.SecurityDescriptor = 0LL;
      v25 = 0x20000000CLL;
      LOWORD(v26) = 1;
      v6 = ZwDuplicateToken(TokenHandle, 8u, &ObjectAttributes, 0, TokenImpersonation, &TokenHandlea);
      if ( v6 < 0 )
      {
        goto LABEL_14;
      }
      ReturnLength = 88;
      v7 = 0;
      TokenHandle = 0LL;
      ZwQueryInformationToken(TokenHandlea, TokenUser, TokenInformation, 0x58u, &ReturnLength);
      v8 = TokenInformation[0];
    }
    else
    {
      SeCaptureSubjectContext(&SubjectContext);
      PrimaryToken = SubjectContext.PrimaryToken;
      v7 = 1;
      if ( SubjectContext.ClientToken )
      {
        PrimaryToken = SubjectContext.ClientToken;
      }
      SeQueryInformationToken(PrimaryToken, TokenUser, &P);
      v8 = *(PSID *)P;
      TokenInformation[0] = *(PSID *)P;
      TokenInformation[1] = *((PSID *)P + 1);
    }
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetOwnerSecurityDescriptor(SecurityDescriptor, v8, 0);
    RtlSetGroupSecurityDescriptor(SecurityDescriptor, TokenInformation[0], 0);
    RtlCreateAcl(&Acl, 0xA0u, 2u);
    RtlAddAccessAllowedAce(&Acl, 2u, 0x10001u, TokenInformation[0]);
    RtlAddAccessAllowedAce(&Acl, 2u, 0x10001u, CapabilitySidToCheck);
    RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
    v19 = (LUID *)&v28;
    if ( v7
      || (Object = 0LL,
          SubjectContext.ProcessAuditId = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
          v6 = ObReferenceObjectByHandle(TokenHandlea, 8u, (POBJECT_TYPE)SeTokenObjectType, 0, &Object, 0LL),
          SubjectContext.PrimaryToken = Object,
          v6 >= 0) )
    {
      v9 = SeAccessCheckWithHint(
             (__int64)SecurityDescriptor,
             0,
             &SubjectContext,
             0,
             65537,
             0,
             &v19,
             (PGENERIC_MAPPING)RtlpCheckTokenCapabilityGenericMapping,
             KeGetCurrentThread()->PreviousMode,
             &v15,
             &v13);
      v10 = v13;
      v6 = v13;
      if ( !v9 )
      {
        v6 = -1073741790;
      }
      if ( !v7 )
      {
        ObfDereferenceObjectWithTag(SubjectContext.PrimaryToken, 'tlfD');
        v10 = v13;
      }
      if ( v6 >= 0 )
      {
        if ( !v10 && v15 == 65537 )
        {
          *HasCapability = 1;
        }
        v6 = 0;
      }
      if ( v7 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_14:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !TokenHandle && TokenHandlea )
  {
    ZwClose(TokenHandlea);
  }
  return v6;
}
