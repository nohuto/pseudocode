/*
 * XREFs of ?do_scan_not@?$ctype@G@std@@MEBAPEBGFPEBG0@Z @ 0x180119F50
 * Callers:
 *     <none>
 * Callees:
 *     ?is@?$ctype@G@std@@QEBA_NFG@Z @ 0x18011A6F8 (-is@-$ctype@G@std@@QEBA_NFG@Z.c)
 */

unsigned __int16 *__fastcall std::ctype<unsigned short>::do_scan_not(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *i; // rbx

  for ( i = a3; i != a4; ++i )
  {
    if ( !(unsigned __int8)std::ctype<unsigned short>::is(a1, a2, *i) )
      break;
  }
  return i;
}
