/*
 * XREFs of RtlAddMandatoryAce
 * Callers:
 *     RtlpNewSecurityObject
 * Callees:
 *     RtlCopySid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddMandatoryAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID Sid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  int v10; // ecx
  NTSTATUS result; // eax
  PACL v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 AclRevision; // bp
  PACL v15; // rcx
  unsigned int v16; // edx
  ACL *v17; // r8

  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v10 = *(_DWORD *)((char *)Sid + 2);
  if ( !v10 )
  {
    v10 = *((unsigned __int16 *)Sid + 3) - 4096;
  }
  if ( v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v15 = Acl + 1;
  v16 = 0;
  v17 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v16 < Acl->AceCount )
  {
    if ( v15 >= v17 )
    {
      return STATUS_INVALID_ACL;
    }
    ++v16;
    v15 = (PACL)((char *)v15 + v15->AclSize);
  }
  v12 = 0LL;
  if ( v15 <= v17 )
  {
    v12 = v15;
  }
  if ( !v12 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v13 = (unsigned __int16)(4 * *((unsigned __int8 *)Sid + 1) + 16);
  if ( (PACL)((char *)v12 + v13) > v17 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v12->AclSize = v13;
  v12->Sbz1 = AceFlags;
  v12->AclRevision = 17;
  *(_DWORD *)&v12->AceCount = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, &v12[1], Sid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
