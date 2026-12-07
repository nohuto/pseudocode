/*
 * XREFs of RtlAddCompoundAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddCompoundAce(
        PACL Acl,
        ULONG AceRevision,
        UCHAR AceType,
        ACCESS_MASK AccessMask,
        PSID ServerSid,
        PSID ClientSid)
{
  __int16 v7; // r12
  unsigned __int8 AclRevision; // r14
  _DWORD *v11; // rdi
  __int64 v12; // rdx
  NTSTATUS result; // eax
  PVOID FirstFree; // [rsp+20h] [rbp-58h] BYREF

  v7 = AceType;
  FirstFree = 0LL;
  if ( !RtlValidSid(ServerSid) || !RtlValidSid(ClientSid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( Acl->AclRevision > 4u || AceRevision - 3 > 1 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v11 = FirstFree;
  if ( !FirstFree )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v12 = (unsigned __int16)(4 * (*((unsigned __int8 *)ClientSid + 1) + *((unsigned __int8 *)ServerSid + 1)) + 28);
  if ( (char *)FirstFree + v12 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v12;
  *(_WORD *)v11 = 4;
  v11[1] = AccessMask;
  *((_WORD *)v11 + 4) = v7;
  RtlCopySid(4 * *((unsigned __int8 *)ServerSid + 1) + 8, v11 + 3, ServerSid);
  RtlCopySid(4 * *((unsigned __int8 *)ClientSid + 1) + 8, &v11[*((unsigned __int8 *)ServerSid + 1) + 5], ClientSid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
