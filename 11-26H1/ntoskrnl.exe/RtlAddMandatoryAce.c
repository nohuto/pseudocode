/*
 * XREFs of RtlAddMandatoryAce
 * Callers:
 *     CmpGenerateAppHiveSecurityDescriptor
 *     ExpKeyedEventInitialization
 *     IopCreateSecurityDescriptorPerType
 *     ObpVerifyAccessToBoundaryEntry
 *     SepInitSystemDacls
 * Callees:
 *     memmove
 *     MmIsKernelAddress
 *     RtlValidAcl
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
  UCHAR AclRevision; // cl
  NTSTATUS result; // eax
  UCHAR v13; // bp
  PACL v14; // rdx
  unsigned int v15; // ecx
  ACL *v16; // r9
  PACL v17; // rcx
  __int64 v18; // rdx

  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !MmIsKernelAddress(Sid) || !Sid || (*(_BYTE *)Sid & 0xF) != 1 || *((_BYTE *)Sid + 1) > 0xFu )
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
  AclRevision = Acl->AclRevision;
  if ( AceRevision > 4 || AclRevision > 4u )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v13 = Acl->AclRevision;
  if ( AclRevision <= (unsigned __int8)AceRevision )
  {
    v13 = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v14 = Acl + 1;
  v15 = 0;
  v16 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v15 < Acl->AceCount )
  {
    if ( v14 >= v16 )
    {
      return STATUS_INVALID_ACL;
    }
    ++v15;
    v14 = (PACL)((char *)v14 + v14->AclSize);
  }
  v17 = 0LL;
  if ( v14 <= v16 )
  {
    v17 = v14;
  }
  if ( !v17 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v18 = (unsigned __int16)(4 * *((unsigned __int8 *)Sid + 1) + 16);
  if ( (PACL)((char *)v17 + v18) > v16 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v17->AclSize = v18;
  v17->Sbz1 = AceFlags;
  v17->AclRevision = 17;
  *(_DWORD *)&v17->AceCount = AccessMask;
  memmove(&v17[1], Sid, 4LL * *((unsigned __int8 *)Sid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = v13;
  return result;
}
