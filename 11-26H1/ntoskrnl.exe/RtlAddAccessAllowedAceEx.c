/*
 * XREFs of RtlAddAccessAllowedAceEx
 * Callers:
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 * Callees:
 *     memmove
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS __stdcall RtlAddAccessAllowedAceEx(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ACCESS_MASK AccessMask,
        PSID Sid)
{
  UCHAR v9; // al
  UCHAR AclRevision; // di
  PACL v11; // rdx
  unsigned int v12; // ecx
  ACL *v13; // r8
  PACL v14; // rcx
  __int64 v15; // r9
  NTSTATUS result; // eax

  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v9 = AceRevision;
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= v9 )
  {
    AclRevision = v9;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 && (AceFlags & 0xFFFFFFC0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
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
  v15 = (unsigned __int16)(4 * *((unsigned __int8 *)Sid + 1) + 16);
  if ( (PACL)((char *)v14 + v15) > v13 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v14->Sbz1 = AceFlags;
  v14->AclRevision = 0;
  v14->AclSize = v15;
  *(_DWORD *)&v14->AceCount = AccessMask;
  memmove(&v14[1], Sid, 4LL * *((unsigned __int8 *)Sid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
