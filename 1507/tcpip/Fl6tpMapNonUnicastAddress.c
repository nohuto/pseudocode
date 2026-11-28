/*
 * XREFs of Fl6tpMapNonUnicastAddress @ 0x1C0184E90
 * Callers:
 *     Fl6tMapAddress @ 0x1C0184D30 (Fl6tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  size_t v5; // r8

  v3 = *(_DWORD *)(a3 + 1000) == 2;
  v5 = *(unsigned __int8 *)(a3 + 986);
  if ( v3 )
    memmove(a1, (const void *)(v5 + a3 + 1264), v5);
  else
    memset(a1, 0, v5);
  return 0LL;
}
