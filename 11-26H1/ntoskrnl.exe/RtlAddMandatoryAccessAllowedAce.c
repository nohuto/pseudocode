/*
 * XREFs of RtlAddMandatoryAccessAllowedAce
 * Callers:
 *     SepConstructMandatoryAccessControlList
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlAddMandatoryAccessAllowedAce(PACL Acl, unsigned int a2, char a3, unsigned __int8 *a4, int a5)
{
  __int64 result; // rax
  unsigned int AclRevision; // edx
  UCHAR v11; // bp
  int v12; // edi
  char *v13; // rdx
  __int64 v14; // r8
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
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  v11 = Acl->AclRevision;
  if ( AclRevision <= a2 )
  {
    v11 = a2;
  }
  if ( (a3 & 0xE0) != 0 )
  {
    return 3221225485LL;
  }
  v12 = a5;
  if ( (a5 & 0xFFE00000) != 0 )
  {
    return 3221225485LL;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v13 = (char *)FirstFree;
  if ( !FirstFree )
  {
    return 3221225625LL;
  }
  v14 = (unsigned __int16)(4 * a4[1] + 16);
  if ( (char *)FirstFree + v14 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_WORD *)FirstFree + 1) = v14;
  v13[1] = a3;
  *v13 = 23;
  *((_DWORD *)v13 + 1) = v12;
  RtlCopySid(4 * a4[1] + 8, v13 + 8, a4);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = v11;
  return result;
}
