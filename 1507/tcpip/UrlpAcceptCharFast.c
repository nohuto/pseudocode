/*
 * XREFs of UrlpAcceptCharFast @ 0x1C0153F8C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C01EE080 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x1C01EE530 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x1C01EE79C (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1C01EEB60 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x1C01EECF4 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x1C01EF28C (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C01EF0F4 (UrlpReAllocHelper.c)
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
