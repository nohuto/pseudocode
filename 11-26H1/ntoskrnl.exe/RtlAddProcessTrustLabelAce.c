/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     RtlpNewSecurityObject
 *     SeMakeSystemToken
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     memmove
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
  ULONG AclRevision; // edx
  UCHAR v11; // bp
  PACL v12; // rdx
  unsigned int v13; // ecx
  ACL *v14; // r8
  PACL v15; // rcx
  __int64 v16; // rdx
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
  AclRevision = Acl->AclRevision;
  if ( AceRevision > 4 || (unsigned __int8)AclRevision > 4u )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v11 = Acl->AclRevision;
  if ( AclRevision <= AceRevision )
  {
    v11 = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = Acl + 1;
  v13 = 0;
  v14 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v13 < Acl->AceCount )
  {
    if ( v12 >= v14 )
    {
      return STATUS_INVALID_ACL;
    }
    ++v13;
    v12 = (PACL)((char *)v12 + v12->AclSize);
  }
  v15 = 0LL;
  if ( v12 <= v14 )
  {
    v15 = v12;
  }
  if ( !v15 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v16 = (unsigned __int16)(4 * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 16);
  if ( (PACL)((char *)v15 + v16) > v14 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v15->AclSize = v16;
  v15->Sbz1 = AceFlags;
  v15->AclRevision = 20;
  *(_DWORD *)&v15->AceCount = AccessMask;
  memmove(&v15[1], ProcessTrustLabelSid, 4LL * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = v11;
  return result;
}
