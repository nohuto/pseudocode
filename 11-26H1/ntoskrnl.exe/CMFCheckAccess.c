/*
 * XREFs of CMFCheckAccess
 * Callers:
 *     NtMapCMFModule
 * Callees:
 *     __security_check_cookie
 *     CMFCreateSecurityDescriptor
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     memset_0
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeLockSubjectContext
 *     SePrivilegeCheck
 *     SeUnlockSubjectContext
 */

__int64 __fastcall CMFCheckAccess(__int64 a1, int a2, KPROCESSOR_MODE a3)
{
  unsigned int v6; // edi
  int *v7; // rcx
  GENERIC_MAPPING *GenericMapping; // r14
  BOOLEAN v9; // r15
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-ACh] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-98h] BYREF
  struct _ACCESS_STATE AccessState; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v17[28]; // [rsp+120h] [rbp+20h] BYREF

  memset_0(&AccessState, 0, sizeof(AccessState));
  AccessStatus = 0;
  memset_0(v17, 0, sizeof(v17));
  GrantedAccess = 0;
  Privileges = 0LL;
  if ( a1 )
  {
    v7 = (int *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))];
    GenericMapping = (GENERIC_MAPPING *)(v7 + 19);
    if ( a2 < 0 )
    {
      a2 |= GenericMapping->GenericRead;
    }
    if ( (a2 & 0x40000000) != 0 )
    {
      a2 |= v7[20];
    }
    if ( (a2 & 0x20000000) != 0 )
    {
      a2 |= v7[21];
    }
    if ( (a2 & 0x10000000) != 0 )
    {
      a2 |= v7[22];
    }
    if ( !CMFSecurityDescriptor )
    {
      P = 0LL;
      v6 = CMFCreateSecurityDescriptor(&P, v7 + 19);
      if ( v6 >> 30 == 3 )
      {
        return v6;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CMFSecurityDescriptor, (signed __int64)P, 0LL) )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    v6 = SeCreateAccessState(&AccessState, v17, a2 & 0xFFFFFFF, GenericMapping);
    if ( v6 >> 30 != 3 )
    {
      SeLockSubjectContext(&AccessState.SubjectSecurityContext);
      *(_QWORD *)&RequiredPrivileges.PrivilegeCount = 1LL;
      *(_QWORD *)&RequiredPrivileges.Privilege[0].Luid.HighPart = 0LL;
      RequiredPrivileges.Privilege[0].Luid.LowPart = 18;
      AccessStatus = 0;
      v9 = SePrivilegeCheck(&RequiredPrivileges, &AccessState.SubjectSecurityContext, a3);
      GrantedAccess = 0;
      if ( v9 )
      {
        GrantedAccess = a2 & 0xFFFFFFF;
      }
      else
      {
        Privileges = 0LL;
        v9 = SeAccessCheck(
               CMFSecurityDescriptor,
               &AccessState.SubjectSecurityContext,
               1u,
               a2 & 0xFFFFFFF,
               0,
               &Privileges,
               GenericMapping,
               a3,
               &GrantedAccess,
               &AccessStatus);
        if ( Privileges )
        {
          SeAppendPrivileges(&AccessState, Privileges);
          CmSiFreeMemory(Privileges);
        }
      }
      SeUnlockSubjectContext(&AccessState.SubjectSecurityContext);
      v6 = AccessStatus;
      if ( (unsigned int)AccessStatus >> 30 != 3 )
      {
        if ( !v9 || (v6 = 0, (a2 & ~GrantedAccess & 0xFFFFFFF) != 0) )
        {
          v6 = -1073741790;
        }
      }
      SeDeleteAccessState((__int64)&AccessState);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
