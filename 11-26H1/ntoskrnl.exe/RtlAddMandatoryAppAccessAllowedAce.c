/*
 * XREFs of RtlAddMandatoryAppAccessAllowedAce
 * Callers:
 *     SepConstructMandatoryAccessControlList
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlIsValidAntiTamperAppSid
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlAddMandatoryAppAccessAllowedAce(
        PACL Acl,
        unsigned int a2,
        char a3,
        unsigned __int8 *a4,
        unsigned __int8 *Sid,
        int a6)
{
  __int64 result; // rax
  UCHAR AclRevision; // r14
  _DWORD *v12; // rdi
  __int64 v13; // rdx
  PVOID FirstFree; // [rsp+20h] [rbp-48h] BYREF

  FirstFree = 0LL;
  if ( !RtlValidSid(a4) || !RtlValidSid(Sid) )
  {
    return 3221225592LL;
  }
  if ( !RtlIsValidAntiTamperAppSid((__int64)Sid) )
  {
    return 3221225715LL;
  }
  if ( Acl->AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)a2 )
  {
    AclRevision = a2;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v12 = FirstFree;
  if ( !FirstFree )
  {
    return 3221225625LL;
  }
  v13 = (unsigned __int16)(4 * (Sid[1] + a4[1]) + 24);
  if ( (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_WORD *)FirstFree + 1) = v13;
  v12[1] = a6;
  *((_BYTE *)v12 + 1) = a3;
  *(_BYTE *)v12 = 22;
  RtlCopySid(4 * a4[1] + 8, v12 + 2, a4);
  RtlCopySid(4 * Sid[1] + 8, &v12[a4[1] + 4], Sid);
  ++Acl->AceCount;
  result = 0LL;
  Acl->AclRevision = AclRevision;
  return result;
}
