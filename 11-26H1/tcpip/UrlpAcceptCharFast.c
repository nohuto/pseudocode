/*
 * XREFs of UrlpAcceptCharFast @ 0x1401861C8
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1402606B8 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x140260BBC (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x140260E2C (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1402611E0 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x140261350 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x140261910 (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x14026177C (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return result;
}
