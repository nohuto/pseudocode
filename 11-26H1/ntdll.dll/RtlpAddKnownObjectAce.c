/*
 * XREFs of RtlpAddKnownObjectAce
 * Callers:
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAuditAccessObjectAce
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlpAddKnownObjectAce(
        PACL Acl,
        int a2,
        int a3,
        int a4,
        _OWORD *a5,
        _OWORD *a6,
        unsigned __int8 *Sid,
        char a8)
{
  __int64 result; // rax
  int v13; // r10d
  ULONG v14; // ebp
  __int16 v15; // cx
  char *v16; // r9
  unsigned __int16 v17; // dx
  _OWORD *v18; // rdx
  PVOID FirstFree; // [rsp+20h] [rbp-48h] BYREF

  FirstFree = 0LL;
  if ( !RtlValidSid(Sid) )
  {
    return 3221225592LL;
  }
  if ( Acl->AclRevision > 4u || a2 != 4 )
  {
    return 3221225561LL;
  }
  if ( (a3 & 0xFFFFFFE0) != 0 && (a8 != 7 || (a3 & 0xFFFFFF20) != 0) )
  {
    return 3221225485LL;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v13 = a5 != 0LL;
  v14 = 4 * Sid[1] + 8;
  v15 = a5 != 0LL ? 28 : 12;
  if ( a6 )
  {
    v13 = (a5 != 0LL) + 2;
    v15 = a5 != 0LL ? 44 : 28;
  }
  v16 = (char *)FirstFree;
  v17 = v15 + v14;
  if ( !FirstFree || (char *)FirstFree + v17 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_WORD *)FirstFree + 1) = v17;
  v18 = v16 + 12;
  v16[1] = a3;
  *v16 = a8;
  *((_DWORD *)v16 + 1) = a4;
  *((_DWORD *)v16 + 2) = v13;
  if ( a5 )
  {
    *v18 = *a5;
    v18 = v16 + 28;
  }
  if ( a6 )
  {
    *v18++ = *a6;
  }
  RtlCopySid(v14, v18, Sid);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = 4;
  return result;
}
