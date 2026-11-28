/*
 * XREFs of ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x18057E270
 * Callers:
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x18057E0FC (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _IsLocaleEqual(PCNZWCH lpString1, unsigned int cchCount1, PCNZWCH lpString2)
{
  __int64 cchCount2; // rax
  __int64 v4; // r9

  cchCount2 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( lpString2[v4] );
  if ( (unsigned int)v4 >= cchCount1 )
  {
    LODWORD(cchCount2) = cchCount1;
  }
  else
  {
    do
      ++cchCount2;
    while ( lpString2[cchCount2] );
  }
  return CompareStringW(0x7Fu, 1u, lpString1, cchCount1, lpString2, cchCount2) == 2;
}
