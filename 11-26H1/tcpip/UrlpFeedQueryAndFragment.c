/*
 * XREFs of UrlpFeedQueryAndFragment @ 0x1402611E0
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1401861C8 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x140260BBC (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x140261350 (UrlpFixupPostAcceptChar.c)
 */

__int64 __fastcall UrlpFeedQueryAndFragment(__int64 a1)
{
  int v1; // edx
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rsi
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 24);
  v3 = *(unsigned __int16 **)(a1 + 8);
  v4 = *(unsigned __int16 **)(a1 + 16);
  *(_DWORD *)(a1 + 24) = v1 & 0xFFFFFDFF;
  if ( (v1 & 6) != 0 )
    *(_DWORD *)(a1 + 28) = 0;
  if ( *v3 != 63 )
    goto LABEL_17;
  UrlpAcceptCharFast(63, a1);
  while ( ++v3 != v4 && *v3 != 35 )
    UrlpAcceptChar(*v3, a1);
  UrlpFixupPostAcceptChar(a1);
  result = *(unsigned int *)(a1 + 4);
  if ( (int)result >= 0 )
  {
LABEL_17:
    if ( v3 == v4 )
      goto LABEL_14;
    UrlpAcceptCharFast(*v3, a1);
    while ( ++v3 != v4 )
      UrlpAcceptChar(*v3, a1);
    UrlpFixupPostAcceptChar(a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result >= 0 )
    {
LABEL_14:
      *(_QWORD *)(a1 + 8) = v3;
      return 0LL;
    }
  }
  return result;
}
