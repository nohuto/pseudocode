/*
 * XREFs of RtlInitializeSidEx
 * Callers:
 *     RtlCheckTokenMembershipEx
 * Callees:
 *     <none>
 */

NTSTATUS RtlInitializeSidEx(PSID Sid, PSID_IDENTIFIER_AUTHORITY IdentifierAuthority, UCHAR SubAuthorityCount, ...)
{
  unsigned int v3; // r11d
  va_list v5; // r8
  __int64 v6; // rax
  int v7; // ecx
  va_list va; // [rsp+38h] [rbp+20h] BYREF

  va_start(va, SubAuthorityCount);
  v3 = SubAuthorityCount;
  if ( SubAuthorityCount > 0xFu )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_BYTE *)Sid + 1) = SubAuthorityCount;
  va_copy(v5, va);
  *(_BYTE *)Sid = 1;
  *(_SID_IDENTIFIER_AUTHORITY *)((char *)Sid + 2) = *IdentifierAuthority;
  v6 = 0LL;
  if ( (_BYTE)v3 )
  {
    do
    {
      v7 = *(_DWORD *)v5;
      v5 += 8;
      *((_DWORD *)Sid + v6 + 2) = v7;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < v3 );
  }
  return 0;
}
