/*
 * XREFs of IPSecIsSaZombie @ 0x140282B04
 * Callers:
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14019DA14 (IPsecGetCachedSA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaZombie(__int64 a1)
{
  return *(_DWORD *)(a1 + 116) == 5;
}
