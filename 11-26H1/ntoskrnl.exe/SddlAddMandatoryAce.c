/*
 * XREFs of SddlAddMandatoryAce
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     RtlCopySid
 *     RtlLengthSid
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall SddlAddMandatoryAce(PACL Acl, __int64 a2, int a3, __int64 a4, int a5, int a6)
{
  int v9; // ecx
  UCHAR AclRevision; // r14
  PACL v11; // rcx
  unsigned int v12; // edx
  ACL *v13; // rbp
  PACL v14; // rbx
  __int16 v15; // ax
  __int64 v16; // rcx
  ULONG v17; // eax

  if ( !Acl )
  {
    return 3221225591LL;
  }
  if ( !RtlValidSid((PSID)a4) )
  {
    return 3221225592LL;
  }
  v9 = *(_DWORD *)(a4 + 2);
  if ( !v9 )
  {
    v9 = *(unsigned __int16 *)(a4 + 6) - 4096;
  }
  if ( v9 )
  {
    return 3221225485LL;
  }
  if ( Acl->AclRevision > 4u )
  {
    return 3221225561LL;
  }
  AclRevision = 2;
  if ( Acl->AclRevision > 2u )
  {
    AclRevision = Acl->AclRevision;
  }
  if ( (a3 & 0xFFFFFFE0) != 0 || (a6 & 0xFFFFFFF8) != 0 )
  {
    return 3221225485LL;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return 3221225591LL;
  }
  v11 = Acl + 1;
  v12 = 0;
  v13 = (PACL)((char *)Acl + Acl->AclSize);
  while ( v12 < Acl->AceCount )
  {
    if ( v11 >= v13 )
    {
      return 3221225591LL;
    }
    ++v12;
    v11 = (PACL)((char *)v11 + v11->AclSize);
  }
  v14 = 0LL;
  if ( v11 <= v13 )
  {
    v14 = v11;
  }
  v15 = RtlLengthSid((PSID)a4);
  if ( !v14 )
  {
    return 3221225625LL;
  }
  v16 = (unsigned __int16)(v15 + 8);
  if ( (PACL)((char *)v14 + v16) > v13 )
  {
    return 3221225625LL;
  }
  v14->AclSize = v16;
  v14->Sbz1 = a3;
  v14->AclRevision = 17;
  *(_DWORD *)&v14->AceCount = a6;
  v17 = RtlLengthSid((PSID)a4);
  RtlCopySid(v17, &v14[1], (PSID)a4);
  Acl->AclRevision = AclRevision;
  ++Acl->AceCount;
  return 0LL;
}
