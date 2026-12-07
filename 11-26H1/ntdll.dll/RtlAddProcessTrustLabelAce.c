/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddProcessTrustLabelAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID ProcessTrustLabelSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  unsigned __int8 AclRevision; // bp
  PACL v11; // rcx
  unsigned int v12; // edx
  ACL *v13; // r8
  PACL v14; // rdx
  __int64 v15; // rcx
  NTSTATUS result; // eax

  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 20 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(ProcessTrustLabelSid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( !RtlIsValidProcessTrustLabelSid(ProcessTrustLabelSid) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = Acl + 1;
  v12 = 0;
  v13 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v12 < Acl->AceCount )
  {
    if ( v11 >= v13 )
    {
      return STATUS_INVALID_ACL;
    }
    ++v12;
    v11 = (PACL)((char *)v11 + v11->AclSize);
  }
  v14 = 0LL;
  if ( v11 <= v13 )
  {
    v14 = v11;
  }
  if ( !v14 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v15 = (unsigned __int16)(4 * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 16);
  if ( (PACL)((char *)v14 + v15) > v13 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v14->AclSize = v15;
  v14->Sbz1 = AceFlags;
  v14->AclRevision = 20;
  *(_DWORD *)&v14->AceCount = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8, &v14[1], ProcessTrustLabelSid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
