/*
 * XREFs of SdbpCheckVersion
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 *     SdbpMatchOsVersion
 * Callees:
 *     <none>
 */

__int64 __fastcall SdbpCheckVersion(unsigned __int64 a1, unsigned __int64 a2)
{
  int i; // r8d
  unsigned __int64 v3; // r9

  for ( i = 3; i >= 0; --i )
  {
    v3 = a1 >> (16 * (unsigned __int8)i);
    if ( (_WORD)v3 != (unsigned __int16)(a2 >> (16 * (unsigned __int8)i)) && (_WORD)v3 != 0xFFFF )
    {
      return 0LL;
    }
  }
  return 1LL;
}
