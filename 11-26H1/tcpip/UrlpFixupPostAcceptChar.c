/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x140261350
 * Callers:
 *     UrlpFeedAuthority @ 0x140260E2C (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x14026108C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1402611E0 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x140261910 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1401861C8 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x140186210 (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
