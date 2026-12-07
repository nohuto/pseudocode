/*
 * XREFs of SdbpCheckFromVersion
 * Callers:
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckAttribute
 *     SdbpMatchOsVersion
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SdbpCheckFromVersion(unsigned __int64 a1, unsigned __int64 a2)
{
  _BOOL8 result; // rax
  int i; // r8d
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r9

  result = 1LL;
  for ( i = 3; i >= 0; --i )
  {
    v5 = a1 >> (16 * (unsigned __int8)i);
    v6 = a2 >> (16 * (unsigned __int8)i);
    if ( (_WORD)v5 != (_WORD)v6 && (_WORD)v5 != 0xFFFF )
    {
      return (unsigned __int16)v5 < (unsigned __int16)v6;
    }
  }
  return result;
}
