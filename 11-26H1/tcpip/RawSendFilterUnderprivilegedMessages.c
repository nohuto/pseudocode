/*
 * XREFs of RawSendFilterUnderprivilegedMessages @ 0x140128F2C
 * Callers:
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall RawSendFilterUnderprivilegedMessages(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v3 = *(_QWORD *)(a2 + 40);
  v6 = 0LL;
  if ( *(_QWORD *)v3 )
    return 3221225506LL;
  v4 = 8;
  RtlCopyMdlToBuffer(*(_QWORD *)(v3 + 8), *(unsigned int *)(v3 + 16), &v7, 8LL, &v6);
  if ( v6 != 8 )
    return 3221225506LL;
  if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 2 )
    v4 = 0x80;
  if ( (_BYTE)v7 != v4 )
    return 3221225506LL;
  result = 0LL;
  if ( BYTE1(v7) )
    return 3221225506LL;
  return result;
}
