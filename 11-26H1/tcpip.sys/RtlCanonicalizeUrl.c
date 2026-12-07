/*
 * XREFs of RtlCanonicalizeUrl
 * Callers:
 *     EQoSpPolicyParseUrl
 * Callees:
 *     UrlpAcceptCharFast
 *     UrlpFeedAuthority
 *     UrlpFeedPath
 *     UrlpFeedQueryAndFragment
 *     UrlpFeedScheme
 *     UrlpFreeContext
 *     UrlpInitializeContext
 */

__int64 __fastcall RtlCanonicalizeUrl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // dx
  __int64 v5; // rcx
  __int64 result; // rax
  int v8; // ebx
  int v9; // [rsp+20h] [rbp-50h]
  _OWORD v10[4]; // [rsp+30h] [rbp-40h] BYREF

  v4 = *(_WORD *)a1;
  v5 = *(_QWORD *)(a1 + 8);
  memset(&v10[2], 0, 21);
  *(_OWORD *)a4 = 0LL;
  memset(v10, 0, 32);
  result = UrlpInitializeContext(v5, v4, 192, 1, v9, (__int64)v10);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme((__int64)v10);
    if ( v8 >= 0 )
    {
      v8 = UrlpFeedAuthority((__int64)v10);
      if ( v8 >= 0 )
      {
        v8 = UrlpFeedPath((__int64)v10);
        if ( v8 >= 0 )
        {
          v8 = UrlpFeedQueryAndFragment((__int64)v10);
          if ( v8 >= 0 )
          {
            *(_WORD *)a4 = 2 * LOWORD(v10[3]);
            UrlpAcceptCharFast(0, (__int64)v10);
            *(_QWORD *)(a4 + 8) = *((_QWORD *)&v10[2] + 1);
            *((_QWORD *)&v10[2] + 1) = 0LL;
            *(_WORD *)(a4 + 2) = 2 * WORD1(v10[3]);
            v8 = 0;
          }
        }
      }
    }
    UrlpFreeContext((__int64)v10);
    return (unsigned int)v8;
  }
  return result;
}
