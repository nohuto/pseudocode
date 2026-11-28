/*
 * XREFs of RtlCanonicalizeUrl @ 0x1402606B8
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x14025EFC8 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1401861C8 (UrlpAcceptCharFast.c)
 *     UrlpFeedAuthority @ 0x140260E2C (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x14026108C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1402611E0 (UrlpFeedQueryAndFragment.c)
 *     UrlpFeedScheme @ 0x1402612A4 (UrlpFeedScheme.c)
 *     UrlpFreeContext @ 0x140261394 (UrlpFreeContext.c)
 *     UrlpInitializeContext @ 0x1402613BC (UrlpInitializeContext.c)
 */

__int64 __fastcall RtlCanonicalizeUrl(unsigned __int16 *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v4; // edx
  __int64 v5; // rcx
  _OWORD *v6; // rdi
  __int64 result; // rax
  int v8; // ebx
  _OWORD v9[4]; // [rsp+30h] [rbp-40h] BYREF

  v4 = *a1;
  v5 = *((_QWORD *)a1 + 1);
  memset(&v9[2], 0, 21);
  v6 = a4;
  *a4 = 0LL;
  LOBYTE(a4) = 1;
  memset(v9, 0, 32);
  result = UrlpInitializeContext(v5, v4, 192, (_DWORD)a4);
  if ( (int)result >= 0 )
  {
    v8 = UrlpFeedScheme(v9);
    if ( v8 >= 0 )
    {
      v8 = UrlpFeedAuthority(v9);
      if ( v8 >= 0 )
      {
        v8 = UrlpFeedPath(v9);
        if ( v8 >= 0 )
        {
          v8 = UrlpFeedQueryAndFragment(v9);
          if ( v8 >= 0 )
          {
            *(_WORD *)v6 = 2 * LOWORD(v9[3]);
            UrlpAcceptCharFast(0, (__int64)v9);
            *((_QWORD *)v6 + 1) = *((_QWORD *)&v9[2] + 1);
            *((_QWORD *)&v9[2] + 1) = 0LL;
            *((_WORD *)v6 + 1) = 2 * WORD1(v9[3]);
            v8 = 0;
          }
        }
      }
    }
    UrlpFreeContext(v9);
    return (unsigned int)v8;
  }
  return result;
}
