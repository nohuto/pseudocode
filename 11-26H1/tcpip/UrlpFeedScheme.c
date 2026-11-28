/*
 * XREFs of UrlpFeedScheme @ 0x1402612A4
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpDetectScheme @ 0x140260D3C (UrlpDetectScheme.c)
 */

__int64 __fastcall UrlpFeedScheme(__int64 a1)
{
  WCHAR *v1; // rdi
  unsigned __int16 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r11
  __int64 v7; // r10
  WCHAR v8; // r9
  __int16 v9; // cx
  unsigned __int16 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(WCHAR **)(a1 + 8);
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 1;
  if ( !(unsigned int)UrlpDetectScheme(v1, v10, (__int16 *)&v10) )
    return 3221225485LL;
  v4 = 0;
  v5 = v10;
  v6 = *(_QWORD *)(a1 + 40) + 2LL * *(unsigned __int16 *)(a1 + 48);
  if ( v10 )
  {
    do
    {
      v7 = v4;
      v8 = v1[v4];
      if ( v8 == 92 )
      {
        v9 = 47;
      }
      else
      {
        v9 = v8 + 32;
        if ( (unsigned __int16)(v8 - 65) > 0x19u )
          v9 = v1[v4];
      }
      ++v4;
      *(_WORD *)(v6 + 2 * v7) = v9;
    }
    while ( v4 < (unsigned __int16)v5 );
  }
  *(_WORD *)(a1 + 48) += v5;
  *(_QWORD *)(a1 + 8) += 2 * v5;
  return 0LL;
}
