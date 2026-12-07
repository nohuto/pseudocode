/*
 * XREFs of BiCreateKeySecurityDescriptor
 * Callers:
 *     BiCloseKey
 *     BiCreateKey
 *     BiOpenKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlLengthSecurityDescriptor
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetOwnerSecurityDescriptor
 */

ACL *__fastcall BiCreateKeySecurityDescriptor(int a1)
{
  PSID SeLocalSystemSid; // r14
  PSID Address; // rsi
  ULONG v4; // ebp
  ULONG v5; // ebp
  ULONG v6; // r12d
  ACL *Pool2; // rax
  ACL *v8; // rdi
  ACL *v9; // rbx
  __int16 AclSize; // ax
  __int16 v11; // ax
  ULONG v12; // ebx
  char *v13; // rbx
  ULONG v14; // eax

  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  Address = SeExports->SeAliasAdminsSid;
  v4 = RtlLengthSid(SeLocalSystemSid);
  v5 = RtlLengthSid(Address) + v4;
  v6 = v5 + RtlLengthSid(Address) + 64;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, 'KDCB');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v9 = Pool2 + 5;
  if ( RtlCreateAcl(Pool2 + 5, v5 + 24, 2u) < 0 )
  {
    goto LABEL_10;
  }
  if ( (int)RtlpAddKnownAce(v9, 2u, 0, a1, (unsigned __int8 *)Address, 0) < 0 )
  {
    goto LABEL_10;
  }
  if ( (int)RtlpAddKnownAce(v9, 2u, 0, 983103, (unsigned __int8 *)SeLocalSystemSid, 0) < 0 )
  {
    goto LABEL_10;
  }
  *(_OWORD *)&v8->AclRevision = 0LL;
  *(_OWORD *)&v8[2].AclRevision = 0LL;
  v8[4] = 0LL;
  AclSize = v8->AclSize;
  v8->AclRevision = 1;
  if ( AclSize < 0 )
  {
    goto LABEL_10;
  }
  v11 = AclSize | 4;
  if ( v9 )
  {
    v8[4] = (ACL)v9;
  }
  v8->AclSize = v11 & 0xFFF7;
  v12 = RtlLengthSecurityDescriptor(v8);
  if ( RtlLengthSid(Address) + v12 < v6
    || (v13 = (char *)v8 + RtlLengthSecurityDescriptor(v8),
        v14 = RtlLengthSid(Address),
        memmove(v13, Address, v14),
        RtlSetOwnerSecurityDescriptor(v8, v13, 0) < 0) )
  {
LABEL_10:
    ExFreePoolWithTag(v8, 'KDCB');
    return 0LL;
  }
  return v8;
}
