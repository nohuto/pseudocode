/*
 * XREFs of ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x1805854BC
 * Callers:
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180585274 (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsLocaleEqual(PCNZWCH lpString1, unsigned int cchCount1, PCNZWCH lpString2)
{
  __int64 v3; // r9
  int cchCount2; // eax

  v3 = -1LL;
  do
    ++v3;
  while ( lpString2[v3] );
  cchCount2 = cchCount1;
  if ( (unsigned int)v3 < cchCount1 )
    cchCount2 = v3;
  return CompareStringW(0x7Fu, 1u, lpString1, cchCount1, lpString2, cchCount2) == 2;
}
