/*
 * XREFs of ?IsPNGImage@@YA_NPEBE@Z @ 0x18058304C
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805831AC (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x18058358C (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsPNGImage(const unsigned __int8 *a1)
{
  bool result; // al
  __int64 v2; // r8

  result = 1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 8 )
      break;
    result = a1[v2] == byte_1806B6AD0[v2];
    v2 = (unsigned int)(v2 + 1);
  }
  while ( result );
  return result;
}
