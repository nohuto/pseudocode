/*
 * XREFs of _inc_0
 * Callers:
 *     _input_s
 *     ReadString_0
 * Callees:
 *     _filbuf_s
 */

__int64 __fastcall inc_0(FILE *a1)
{
  if ( --a1->_cnt < 0 )
  {
    return (unsigned int)filbuf_s();
  }
  else
  {
    return *(unsigned __int8 *)a1->_ptr++;
  }
}
