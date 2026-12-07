/*
 * XREFs of ObpCheckTraverseAccess
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     CmSiFreeMemory
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     SeAccessCheck
 *     SeAppendPrivileges
 *     SeFastTraverseCheck
 *     SeLockSubjectContext
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall ObpCheckTraverseAccess(
        __int64 a1,
        ACCESS_MASK a2,
        struct _ACCESS_STATE *a3,
        char a4,
        KPROCESSOR_MODE a5,
        PNTSTATUS AccessStatus)
{
  KPROCESSOR_MODE AccessMode; // bl
  __int64 v8; // rax
  __int64 v10; // r13
  NTSTATUS ObjectSecurity; // eax
  BOOLEAN v12; // bl
  PPRIVILEGE_SET Privileges; // [rsp+50h] [rbp-10h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+90h] [rbp+30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp+38h] BYREF
  char v17; // [rsp+A8h] [rbp+48h] BYREF

  v17 = a4;
  GrantedAccess = a2;
  AccessMode = a5;
  v8 = (unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8));
  GrantedAccess = 0;
  v17 = 0;
  Privileges = 0LL;
  v10 = ObTypeIndexTable[v8];
  SecurityDescriptor = 0LL;
  ObjectSecurity = ObpGetObjectSecurity(a1, &SecurityDescriptor, &v17, a5);
  if ( ObjectSecurity < 0 )
  {
    *AccessStatus = ObjectSecurity;
    return 0;
  }
  else
  {
    if ( SeFastTraverseCheck((__int64)SecurityDescriptor, (__int64)a3, 2) )
    {
      v12 = 1;
    }
    else
    {
      SeLockSubjectContext(&a3->SubjectSecurityContext);
      v12 = SeAccessCheck(
              SecurityDescriptor,
              &a3->SubjectSecurityContext,
              1u,
              2u,
              0,
              &Privileges,
              (PGENERIC_MAPPING)(v10 + 76),
              AccessMode,
              &GrantedAccess,
              AccessStatus);
      if ( Privileges )
      {
        SeAppendPrivileges(a3, Privileges);
        CmSiFreeMemory(Privileges);
      }
      SeUnlockSubjectContext(&a3->SubjectSecurityContext);
    }
    ObReleaseObjectSecurityEx((__int64)SecurityDescriptor, v17, a1);
    return v12;
  }
}
