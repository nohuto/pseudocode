/*
 * XREFs of ObpVerifyAccessToBoundaryEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlAddMandatoryAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlEqualSid
 *     RtlIsPackageSid
 *     RtlpAddKnownAce
 *     RtlSetSaclSecurityDescriptor
 *     SeAccessCheckWithHint
 */

_BOOL8 __fastcall ObpVerifyAccessToBoundaryEntry(unsigned __int8 *a1, __int64 a2)
{
  int v4; // eax
  unsigned __int8 **v5; // rax
  void *v6; // r9
  char v7; // al
  PSID *v9; // rdx
  int v10; // eax
  unsigned int v11; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+68h] [rbp-98h] BYREF
  ACL *v13; // [rsp+88h] [rbp-78h]
  ACL Acl; // [rsp+90h] [rbp-70h] BYREF
  ACL v15; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v16[152]; // [rsp+F8h] [rbp-8h] BYREF

  memset_0(&v15, 0, 0xA0uLL);
  v11 = 0;
  memset_0(&Acl, 0, 0x54uLL);
  v13 = 0LL;
  v4 = *(_DWORD *)a1;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( v4 != 2 )
  {
    if ( v4 != 3 )
    {
      if ( v4 != 1 )
      {
        *(_DWORD *)(a2 + 48) = -1073741595;
        return 0LL;
      }
      return 1LL;
    }
    RtlCreateAcl(&Acl, 0x54u, 2u);
    RtlAddMandatoryAce(&Acl, 2u, 0, a1 + 8, 0x11u, 7u);
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
    v7 = SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           1,
           (struct _SECURITY_SUBJECT_CONTEXT *)a2,
           1,
           983055,
           0,
           0LL,
           &ObpDirectoryObjectType->TypeInfo.GenericMapping,
           KeGetCurrentThread()->PreviousMode,
           &v11,
           (int *)(a2 + 48));
    return v7 != 0;
  }
  if ( !RtlIsPackageSid(a1 + 8) )
  {
    memset_0(v16, 0, sizeof(v16));
    v15 = (ACL)10485762LL;
    RtlpAddKnownAce(&v15, 2u, 0, 983055, a1 + 8, 0);
    v5 = *(unsigned __int8 ***)(a2 + 32);
    if ( v5 )
    {
      RtlpAddKnownAce(&v15, 2u, 0, 983055, *v5, 0);
    }
    memset_0(&Acl, 0, 0x54uLL);
    v6 = *(void **)(a2 + 40);
    Acl = (ACL)5505026LL;
    RtlAddMandatoryAce(&Acl, 2u, 0, v6, 0x11u, 7u);
    LODWORD(SecurityDescriptor[0]) = 1310721;
    v13 = &v15;
    *((_QWORD *)&SecurityDescriptor[1] + 1) = &Acl;
    memset((char *)SecurityDescriptor + 4, 0, 20);
    v7 = SeAccessCheckWithHint(
           (__int64)SecurityDescriptor,
           1,
           (struct _SECURITY_SUBJECT_CONTEXT *)a2,
           1,
           983055,
           0,
           0LL,
           &ObpDirectoryObjectType->TypeInfo.GenericMapping,
           KeGetCurrentThread()->PreviousMode,
           &v11,
           (int *)(a2 + 48));
    return v7 != 0;
  }
  v9 = *(PSID **)(a2 + 32);
  if ( v9 && !RtlEqualSid(a1 + 8, *v9) )
  {
    *(_DWORD *)(a2 + 48) = -1073741790;
    return 0LL;
  }
  v10 = *(_DWORD *)(a2 + 52);
  if ( (v10 & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) = -1073741811;
    return 0LL;
  }
  *(_DWORD *)(a2 + 52) = v10 | 1;
  return 1LL;
}
