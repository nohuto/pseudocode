/*
 * XREFs of RtlInitializeSidEx
 * Callers:
 *     RtlCheckTokenMembershipEx
 * Callees:
 *     RtlInitializeSid
 */

NTSTATUS RtlInitializeSidEx(PSID Sid, PSID_IDENTIFIER_AUTHORITY IdentifierAuthority, UCHAR SubAuthorityCount, ...)
{
  unsigned int v3; // ebx
  NTSTATUS result; // eax
  __int64 v6; // rdx
  va_list v7; // r8
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, SubAuthorityCount);
  v3 = SubAuthorityCount;
  result = RtlInitializeSid(Sid, IdentifierAuthority, SubAuthorityCount);
  if ( result >= 0 )
  {
    v6 = 0LL;
    va_copy(v7, va);
    if ( (_BYTE)v3 )
    {
      do
      {
        v7 += 8;
        *((_DWORD *)Sid + v6 + 2) = *((_DWORD *)v7 - 2);
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < v3 );
    }
    return 0;
  }
  return result;
}
