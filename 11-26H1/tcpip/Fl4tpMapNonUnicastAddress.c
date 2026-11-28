/*
 * XREFs of Fl4tpMapNonUnicastAddress @ 0x1401B2DC0
 * Callers:
 *     Fl4tMapAddress @ 0x1401B2CF0 (Fl4tMapAddress.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Fl4tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 1188) & 2) == 0 )
    return 1LL;
  memmove(a1, (const void *)(*(unsigned __int8 *)(a3 + 1162) + a3 + 1464), *(unsigned __int8 *)(a3 + 1162));
  return 0LL;
}
