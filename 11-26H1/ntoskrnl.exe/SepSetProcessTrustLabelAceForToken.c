/*
 * XREFs of SepSetProcessTrustLabelAceForToken
 * Callers:
 *     PsImpersonateClient
 *     SeCopyClientToken
 *     SepFinalizeTokenAcls
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObGetObjectSecurity
 *     ObReleaseObjectSecurity
 *     ObSetSecurityObjectByPointer
 *     RtlAddAce
 *     RtlAddProcessTrustLabelAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlEqualSid
 *     RtlQueryInformationAcl
 *     RtlSetSaclSecurityDescriptor
 */

NTSTATUS __fastcall SepSetProcessTrustLabelAceForToken(_QWORD *a1)
{
  unsigned __int8 *v2; // rbp
  NTSTATUS result; // eax
  _WORD *v4; // rdi
  NTSTATUS Acl; // ebx
  __int16 v6; // ax
  int v7; // ecx
  ULONG v8; // r12d
  ACL *v9; // r15
  __int64 v10; // rax
  ACL *v11; // r14
  ACL *v12; // rbx
  unsigned int i; // ecx
  int v14; // r13d
  ULONG v15; // ebx
  ACL *Pool2; // rax
  ACL *v17; // r14
  BOOLEAN v18[4]; // [rsp+30h] [rbp-78h] BYREF
  ULONG AclRevision; // [rsp+34h] [rbp-74h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-70h] BYREF
  _OWORD v21[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+60h] [rbp-48h]
  __int64 AclInformation; // [rsp+68h] [rbp-40h] BYREF
  int v24; // [rsp+70h] [rbp-38h]

  AclInformation = 0LL;
  v24 = 0;
  SecurityDescriptor = 0LL;
  v18[0] = 0;
  AclRevision = 0;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v2 = (unsigned __int8 *)a1[138];
  result = ObGetObjectSecurity(a1, &SecurityDescriptor, v18);
  v4 = SecurityDescriptor;
  Acl = result;
  if ( result < 0 )
  {
    goto LABEL_3;
  }
  if ( !SecurityDescriptor )
  {
    return result;
  }
  v6 = *((_WORD *)SecurityDescriptor + 1);
  v7 = 8;
  v8 = 2;
  v9 = 0LL;
  if ( (v6 & 0x10) == 0 )
  {
    goto LABEL_30;
  }
  if ( v6 >= 0 )
  {
    v11 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
  }
  else
  {
    v10 = *((unsigned int *)SecurityDescriptor + 3);
    if ( !(_DWORD)v10 )
    {
LABEL_30:
      v14 = HIDWORD(AclInformation);
LABEL_31:
      if ( v2 )
      {
        v15 = v7 + 4 * (v2[1] + 4);
        Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v15, 'cAeS');
        v17 = Pool2;
        if ( Pool2 )
        {
          Acl = RtlCreateAcl(Pool2, v15, v8);
          if ( Acl >= 0 )
          {
            if ( !v9 || (Acl = RtlAddAce(v17, v8, 0, v9, v14 - 8), Acl >= 0) )
            {
              Acl = RtlAddProcessTrustLabelAce(v17, 2u, 0, v2, 0x14u, 0x2001Eu);
              if ( Acl >= 0 )
              {
                Acl = RtlCreateSecurityDescriptor(v21, 1u);
                if ( Acl >= 0 )
                {
                  Acl = RtlSetSaclSecurityDescriptor(v21, 1u, v17, 0);
                  if ( Acl >= 0 )
                  {
                    WORD1(v21[0]) |= v4[1] & 0x2830;
                    Acl = ObSetSecurityObjectByPointer((__int64)a1, 504, (__int64)v21);
                  }
                }
              }
            }
          }
          ExFreePoolWithTag(v17, 0);
        }
        else
        {
          Acl = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      else
      {
        Acl = 0;
      }
      goto LABEL_3;
    }
    v11 = (ACL *)((char *)SecurityDescriptor + v10);
  }
  if ( !v11 )
  {
    goto LABEL_30;
  }
  v9 = v11 + 1;
  v12 = v11 + 1;
  for ( i = 0; i < v11->AceCount; ++i )
  {
    if ( v12->AclRevision == 20 )
    {
      goto LABEL_16;
    }
    v12 = (ACL *)((char *)v12 + v12->AclSize);
  }
  v12 = 0LL;
LABEL_16:
  if ( !v2 )
  {
    if ( v12 )
    {
      goto LABEL_19;
    }
LABEL_28:
    Acl = 0;
    goto LABEL_3;
  }
  if ( v12 && RtlEqualSid(&v12[1], v2) )
  {
    *(_DWORD *)&v12->AceCount &= 0x2001Eu;
    goto LABEL_28;
  }
LABEL_19:
  Acl = RtlQueryInformationAcl(v11, &AclInformation, 0xCu, AclSizeInformation);
  if ( Acl >= 0 )
  {
    Acl = RtlQueryInformationAcl(v11, &AclRevision, 4u, AclRevisionInformation);
    if ( Acl >= 0 )
    {
      if ( (unsigned __int8)(v11->AclRevision - 2) <= 2u && v11->AceCount && v9 < (ACL *)((char *)v11 + v11->AclSize) )
      {
        v14 = HIDWORD(AclInformation);
        v7 = HIDWORD(AclInformation);
        v8 = AclRevision;
        goto LABEL_31;
      }
      Acl = STATUS_INVALID_PARAMETER;
    }
  }
LABEL_3:
  if ( v4 )
  {
    ObReleaseObjectSecurity(v4, v18[0]);
  }
  return Acl;
}
