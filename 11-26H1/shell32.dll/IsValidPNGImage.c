/*
 * XREFs of ?IsValidPNGImage@@YA_NPEBE@Z
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsValidPNGImage(const unsigned __int8 *a1)
{
  __int64 i; // r8
  bool result; // al

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    result = 1;
    if ( (unsigned int)i >= 4 )
    {
      break;
    }
    if ( a1[i + 12] != aIhdr[i] )
    {
      return 0;
    }
  }
  return result;
}
