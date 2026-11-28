/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180583078
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805831AC (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18058358C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  bool result; // al
  __int64 v2; // r8

  result = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 4 )
      break;
    result = a1[v2 + 12] == byte_1806B6ACC[v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( result );
  return result;
}
