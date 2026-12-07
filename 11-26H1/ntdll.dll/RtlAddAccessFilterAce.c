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
  unsigned __int8 AclRevision; // r14
  ACCESS_MASK v16; // r15d
  unsigned int v17; // ecx
  unsigned int v18; // edx
  char *v19; // rsi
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
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFA0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v16 = AccessMask;
  if ( (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v17 = (BufferLength + 3) & 0xFFFFFFFC;
  v18 = v17 + 4 * (*((unsigned __int8 *)AccessFilterSid + 1) + 4);
  if ( v18 < v17 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v18 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v19 = (char *)FirstFree;
  if ( !FirstFree || (char *)FirstFree + v18 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v18;
  v19[1] = AceFlags;
  *v19 = 21;
  *((_DWORD *)v19 + 1) = v16;
  RtlCopySid(4 * *((unsigned __int8 *)AccessFilterSid + 1) + 8, v19 + 8, AccessFilterSid);
  memmove(&v19[4 * *((unsigned __int8 *)AccessFilterSid + 1) + 16], v12, BufferLength);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
