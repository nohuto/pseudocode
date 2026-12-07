/*
 * XREFs of RtlAddAccessFilterAce
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddAccessFilterAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID AccessFilterSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask,
        PVOID Buffer,
        USHORT BufferLength)
{
  PVOID v12; // rbp
  NTSTATUS result; // eax
  int v14; // ecx
  ULONG AclRevision; // edx
  UCHAR v16; // r14
  ACCESS_MASK v17; // r15d
  unsigned int v18; // ecx
  unsigned int v19; // edx
  char *v20; // rsi
  PVOID FirstFree; // [rsp+68h] [rbp+20h] BYREF

  FirstFree = 0LL;
  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v12 = Buffer;
  if ( !Buffer || (unsigned __int16)(BufferLength - 6) > 0xFFF8u || *(_DWORD *)Buffer != 2020897377 || AceType != 21 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(AccessFilterSid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( (AceFlags & 0x40) != 0 )
  {
    if ( !RtlIsValidProcessTrustLabelSid(AccessFilterSid) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v14 = *(_DWORD *)((char *)AccessFilterSid + 2);
    if ( !v14 )
    {
      v14 = *((unsigned __int16 *)AccessFilterSid + 3) - 256;
    }
    if ( v14 || *((_BYTE *)AccessFilterSid + 1) != 1 || *((_DWORD *)AccessFilterSid + 2) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v16 = Acl->AclRevision;
  if ( AclRevision <= AceRevision )
  {
    v16 = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFA0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v17 = AccessMask;
  if ( (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v18 = (BufferLength + 3) & 0xFFFFFFFC;
  v19 = v18 + 4 * (*((unsigned __int8 *)AccessFilterSid + 1) + 4);
  if ( v19 < v18 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v19 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v20 = (char *)FirstFree;
  if ( !FirstFree || (char *)FirstFree + v19 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v19;
  v20[1] = AceFlags;
  *v20 = 21;
  *((_DWORD *)v20 + 1) = v17;
  RtlCopySid(4 * *((unsigned __int8 *)AccessFilterSid + 1) + 8, v20 + 8, AccessFilterSid);
  memmove(&v20[4 * *((unsigned __int8 *)AccessFilterSid + 1) + 16], v12, BufferLength);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = v16;
  return result;
}
