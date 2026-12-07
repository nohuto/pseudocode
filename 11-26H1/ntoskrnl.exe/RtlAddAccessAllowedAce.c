/*
 * XREFs of RtlAddAccessAllowedAce
 * Callers:
 *     ExpKeyedEventInitialization
 *     ExpPlCreateSD
 *     IopApplySystemPartitionProt
 *     IopCreateUmdfDirectory
 *     PopUmpoInitializeChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepAppendAceToTokenDefaultDacl
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SshpAlpcInitialize
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     memmove
 *     MmIsKernelAddress
 *     RtlValidAcl
 */

NTSTATUS __stdcall RtlAddAccessAllowedAce(PACL Acl, ULONG AceRevision, ACCESS_MASK AccessMask, PSID Sid)
{
  UCHAR v8; // al
  UCHAR AclRevision; // si
  PACL v10; // rdx
  unsigned int v11; // ecx
  ACL *v12; // r9
  PACL v13; // rcx
  __int64 v14; // rdx
  NTSTATUS result; // eax

  if ( !MmIsKernelAddress(Sid) || !Sid || (*(_BYTE *)Sid & 0xF) != 1 || *((_BYTE *)Sid + 1) > 0xFu )
  {
    return STATUS_INVALID_SID;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v8 = AceRevision;
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= v8 )
  {
    AclRevision = v8;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v10 = Acl + 1;
  v11 = 0;
  v12 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v11 < Acl->AceCount )
  {
    if ( v10 >= v12 )
    {
      return STATUS_INVALID_ACL;
    }
    ++v11;
    v10 = (PACL)((char *)v10 + v10->AclSize);
  }
  v13 = 0LL;
  if ( v10 <= v12 )
  {
    v13 = v10;
  }
  if ( !v13 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v14 = (unsigned __int16)(4 * *((unsigned __int8 *)Sid + 1) + 16);
  if ( (PACL)((char *)v13 + v14) > v12 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v13->AclSize = v14;
  *(_WORD *)&v13->AclRevision = 0;
  *(_DWORD *)&v13->AceCount = AccessMask;
  memmove(&v13[1], Sid, 4LL * *((unsigned __int8 *)Sid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
