/*
 * XREFs of _fputwc_nolock
 * Callers:
 *     write_char_0
 * Callees:
 *     _flswbuf
 *     _invalid_parameter
 */

wint_t __cdecl fputwc_nolock(wchar_t Character, FILE *Stream)
{
  wint_t result; // ax
  bool v3; // sf

  if ( Stream )
  {
    v3 = Stream->_cnt - 2 < 0;
    Stream->_cnt -= 2;
    if ( v3 )
    {
      return flswbuf(Character, (__int64)Stream);
    }
    else
    {
      *(_WORD *)Stream->_ptr = Character;
      result = Character;
      Stream->_ptr += 2;
    }
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  return result;
}
