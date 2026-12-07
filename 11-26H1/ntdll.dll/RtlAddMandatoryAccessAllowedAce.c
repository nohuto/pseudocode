/*
 * XREFs of RtlAddMandatoryAccessAllowedAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlAddMandatoryAccessAllowedAce(PACL Acl, unsigned int a2, char a3, unsigned __int8 *a4, int a5)
{
  __int64 result; // rax
  unsigned __int8 AclRevision; // bp
  int v11; // edi
  char *v12; // rdx
  __int64 v13; // r8
  PVOID FirstFree; // [rsp+40h] [rbp+8h] BYREF

  FirstFree = 0LL;
  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return 3221225591LL;
  }
  if ( !RtlValidSid(a4) )
  {
    return 3221225592LL;
  }
  if ( Acl->AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= a2 )
  {
    AclRevision = a2;
  }
  if ( (a3 & 0xE0) != 0 )
  {
    return 3221225485LL;
  }
  v11 = a5;
  if ( (a5 & 0xFFE00000) != 0 )
  {
    return 3221225485LL;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v12 = (char *)FirstFree;
  if ( !FirstFree )
  {
    return 3221225625LL;
  }
  v13 = (unsigned __int16)(4 * a4[1] + 16);
  if ( (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_WORD *)FirstFree + 1) = v13;
  v12[1] = a3;
  *v12 = 23;
  *((_DWORD *)v12 + 1) = v11;
  RtlCopySid(4 * a4[1] + 8, v12 + 8, a4);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = AclRevision;
  return result;
}
