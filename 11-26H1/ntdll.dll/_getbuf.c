/*
 * XREFs of _getbuf
 * Callers:
 *     _ungetc_nolock
 * Callees:
 *     <none>
 */

__int64 __fastcall getbuf(FILE *a1)
{
  __int64 result; // rax

  a1->_flag |= 4u;
  result = (__int64)&a1->_charbuf;
  a1->_charbuf = 0;
  a1->_base = (char *)&a1->_charbuf;
  a1->_ptr = (char *)&a1->_charbuf;
  a1->_bufsiz = 2;
  a1->_cnt = 0;
  return result;
}
