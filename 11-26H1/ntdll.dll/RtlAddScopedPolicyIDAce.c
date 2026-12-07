/*
 * XREFs of RtlAddScopedPolicyIDAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddScopedPolicyIDAce(PACL Acl, ULONG AceRevision, ULONG AceFlags, ULONG AccessMask, PSID Sid)
{
  NTSTATUS result; // eax
  int v10; // ecx
  unsigned __int8 v11; // al
  bool v12; // cc
  unsigned __int8 AclRevision; // si
  char *v14; // rdx
  __int64 v15; // r8
  PVOID FirstFree; // [rsp+20h] [rbp-28h] BYREF

  FirstFree = 0LL;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v10 = *(_DWORD *)((char *)Sid + 2);
  if ( !v10 )
  {
    v10 = *((unsigned __int16 *)Sid + 3) - 4352;
  }
  if ( v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v11 = AceRevision;
  v12 = Acl->AclRevision <= (unsigned __int8)AceRevision;
  AclRevision = Acl->AclRevision;
  if ( v12 )
  {
    AclRevision = v11;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || AccessMask )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v14 = (char *)FirstFree;
  if ( !FirstFree )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v15 = (unsigned __int16)(4 * *((unsigned __int8 *)Sid + 1) + 16);
  if ( (char *)FirstFree + v15 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v15;
  v14[1] = AceFlags;
  *v14 = 19;
  *((_DWORD *)v14 + 1) = 0;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v14 + 8, Sid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
