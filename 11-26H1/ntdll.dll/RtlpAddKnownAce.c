/*
 * XREFs of RtlpAddKnownAce
 * Callers:
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedAce
 *     RtlAddAccessDeniedAceEx
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAuditAccessAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlDefaultNpAcl
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     memmove
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlpAddKnownAce(PACL Acl, unsigned int a2, int a3, int a4, unsigned __int8 *Sid, char a6)
{
  unsigned __int8 v10; // al
  unsigned __int8 AclRevision; // di
  PACL v12; // rdx
  unsigned int v13; // ecx
  ACL *v14; // r9
  PACL v15; // rcx
  __int64 v16; // r8
  __int64 result; // rax
  int v18; // eax

  if ( !RtlValidSid(Sid) )
  {
    return 3221225592LL;
  }
  if ( Acl->AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  v10 = a2;
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= v10 )
  {
    AclRevision = v10;
  }
  if ( (a3 & 0xFFFFFFE0) == 0 )
  {
    goto LABEL_7;
  }
  if ( a6 == 2 )
  {
    v18 = -224;
  }
  else
  {
    if ( a6 )
    {
      return 3221225485LL;
    }
    v18 = -64;
  }
  if ( (v18 & a3) != 0 )
  {
    return 3221225485LL;
  }
LABEL_7:
  if ( !RtlValidAcl(Acl) )
  {
    return 3221225591LL;
  }
  v12 = Acl + 1;
  v13 = 0;
  v14 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v13 < Acl->AceCount )
  {
    if ( v12 >= v14 )
    {
      return 3221225591LL;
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
    return 3221225625LL;
  }
  v16 = (unsigned __int16)(4 * Sid[1] + 16);
  if ( (PACL)((char *)v15 + v16) > v14 )
  {
    return 3221225625LL;
  }
  v15->AclSize = v16;
  v15->Sbz1 = a3;
  v15->AclRevision = a6;
  *(_DWORD *)&v15->AceCount = a4;
  memmove(&v15[1], Sid, 4LL * Sid[1] + 8);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = AclRevision;
  return result;
}
