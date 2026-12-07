/*
 * XREFs of _CmGetRegKeySecurityDescriptor
 * Callers:
 *     _CmGetDeviceInterfaceRegKeySecurityDescriptor
 *     _CmGetDeviceRegKeySecurityDescriptor
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCreateAcl
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlMakeSelfRelativeSD
 *     RtlpAddKnownAce
 *     RtlSubAuthoritySid
 *     RtlValidSecurityDescriptor
 *     RtlValidSid
 */

__int64 __fastcall CmGetRegKeySecurityDescriptor(char a1, _QWORD *a2)
{
  _DWORD *v4; // rdi
  ULONG v5; // ebx
  ULONG v6; // ebx
  ULONG v7; // ebx
  ULONG v8; // ebx
  ACL *Pool2; // rax
  ACL *v10; // rsi
  int Acl; // ebx
  ULONG v12; // eax
  PVOID v13; // rax
  void *v14; // rdi
  ULONG BufferLength; // [rsp+30h] [rbp-39h] BYREF
  _QWORD SecurityDescriptor[5]; // [rsp+38h] [rbp-31h] BYREF
  _DWORD Sid[3]; // [rsp+60h] [rbp-9h] BYREF
  _DWORD Address[3]; // [rsp+6Ch] [rbp+3h] BYREF
  _DWORD v20[4]; // [rsp+78h] [rbp+Fh] BYREF
  _DWORD v21[4]; // [rsp+88h] [rbp+1Fh] BYREF

  Sid[0] = 257;
  Sid[1] = 83886080;
  *a2 = 0LL;
  *RtlSubAuthoritySid(Sid, 0) = 18;
  if ( !RtlValidSid(Sid) )
  {
    return (unsigned int)-1073741762;
  }
  Address[0] = 257;
  Address[1] = 0x1000000;
  *RtlSubAuthoritySid(Address, 0) = 0;
  if ( !RtlValidSid(Address) )
  {
    return (unsigned int)-1073741762;
  }
  v20[0] = 513;
  v20[1] = 83886080;
  *RtlSubAuthoritySid(v20, 0) = 32;
  *RtlSubAuthoritySid(v20, 1u) = 544;
  if ( !RtlValidSid(v20) )
  {
    return (unsigned int)-1073741762;
  }
  v4 = 0LL;
  if ( !a1 )
  {
    goto LABEL_5;
  }
  v21[0] = 513;
  v21[1] = 251658240;
  *RtlSubAuthoritySid(v21, 0) = 2;
  *RtlSubAuthoritySid(v21, 1u) = 1;
  if ( !RtlValidSid(v21) )
  {
    return (unsigned int)-1073741762;
  }
  v4 = v21;
LABEL_5:
  v5 = RtlLengthSid(v20);
  v6 = RtlLengthSid(Address) + v5;
  v7 = RtlLengthSid(Sid) + v6;
  if ( a1 )
  {
    v8 = RtlLengthSid(v4) + v7 + 40;
  }
  else
  {
    v8 = v7 + 32;
  }
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'RPNP');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  Acl = RtlCreateAcl(Pool2, v8, 2u);
  if ( Acl < 0 )
  {
    goto LABEL_18;
  }
  Acl = RtlpAddKnownAce(v10, 2u, 2, 983103, (unsigned __int8 *)Sid, 0);
  if ( Acl < 0 )
  {
    goto LABEL_18;
  }
  Acl = RtlpAddKnownAce(v10, 2u, 2, 131097, (unsigned __int8 *)Address, 0);
  if ( Acl < 0 )
  {
    goto LABEL_18;
  }
  Acl = RtlpAddKnownAce(v10, 2u, 2, 983103, (unsigned __int8 *)v20, 0);
  if ( Acl < 0 )
  {
    goto LABEL_18;
  }
  if ( a1 )
  {
    Acl = RtlpAddKnownAce(v10, 2u, 2, 131097, (unsigned __int8 *)v4, 0);
    if ( Acl < 0 )
    {
      goto LABEL_18;
    }
  }
  SecurityDescriptor[0] = 352780289LL;
  SecurityDescriptor[1] = v20;
  SecurityDescriptor[3] = 0LL;
  SecurityDescriptor[2] = v20;
  SecurityDescriptor[4] = v10;
  if ( !RtlValidSecurityDescriptor(SecurityDescriptor) )
  {
    Acl = -1073741595;
    goto LABEL_18;
  }
  v12 = RtlLengthSecurityDescriptor(SecurityDescriptor);
  BufferLength = v12;
  if ( v12 < 0x28 )
  {
    Acl = -1073741762;
    goto LABEL_18;
  }
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12, 'RPNP');
  v14 = v13;
  if ( v13 )
  {
    if ( (SecurityDescriptor[0] & 0x80000000LL) != 0 )
    {
      Acl = -1073741593;
    }
    else
    {
      Acl = RtlMakeSelfRelativeSD(SecurityDescriptor, v13, &BufferLength);
      if ( Acl >= 0 )
      {
        *a2 = v14;
        goto LABEL_18;
      }
    }
    ExFreePoolWithTag(v14, 0);
    goto LABEL_18;
  }
  Acl = -1073741801;
LABEL_18:
  ExFreePoolWithTag(v10, 0);
  return (unsigned int)Acl;
}
