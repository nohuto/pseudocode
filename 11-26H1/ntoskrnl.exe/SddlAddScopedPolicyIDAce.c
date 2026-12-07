/*
 * XREFs of SddlAddScopedPolicyIDAce
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlLengthSid
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall SddlAddScopedPolicyIDAce(PACL Acl, __int64 a2, int a3, int a4, char *Sid)
{
  __int64 result; // rax
  int v9; // ecx
  UCHAR AclRevision; // bp
  __int16 v11; // ax
  _WORD *v12; // rbx
  __int64 v13; // rdx
  ULONG v14; // eax
  PVOID FirstFree; // [rsp+20h] [rbp-28h] BYREF

  FirstFree = 0LL;
  if ( !Acl )
  {
    return 3221225591LL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return 3221225592LL;
  }
  v9 = *(_DWORD *)(Sid + 2);
  if ( !v9 )
  {
    v9 = *((unsigned __int16 *)Sid + 3) - 4352;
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
  if ( (a3 & 0xFFFFFFE0) != 0 || a4 )
  {
    return 3221225485LL;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v11 = RtlLengthSid(Sid);
  v12 = FirstFree;
  if ( !FirstFree )
  {
    return 3221225625LL;
  }
  v13 = (unsigned __int16)(v11 + 8);
  if ( (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_BYTE *)FirstFree + 1) = a3;
  *(_BYTE *)v12 = 19;
  v12[1] = v13;
  *((_DWORD *)v12 + 1) = 0;
  v14 = RtlLengthSid(Sid);
  RtlCopySid(v14, v12 + 4, Sid);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = AclRevision;
  return result;
}
