/*
 * XREFs of _ungetc_nolock
 * Callers:
 *     _input_l
 *     _input_s
 *     ReadString
 *     ReadString_0
 * Callees:
 *     _getbuf
 *     _invalid_parameter
 */

int __cdecl ungetc_nolock(int Character, FILE *Stream)
{
  unsigned __int8 v3; // di
  int flag; // eax
  char *ptr; // rax
  bool v7; // zf
  char *v8; // rcx

  v3 = Character;
  if ( !Stream )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  if ( Character == -1 )
  {
    return -1;
  }
  flag = Stream->_flag;
  if ( (flag & 1) == 0 && (flag & 0x82) != 0x80 )
  {
    return -1;
  }
  if ( !Stream->_base )
  {
    getbuf((__int64)Stream);
  }
  ptr = Stream->_ptr;
  if ( Stream->_ptr == Stream->_base )
  {
    if ( Stream->_cnt )
    {
      return -1;
    }
    ++ptr;
  }
  v7 = (Stream->_flag & 0x40) == 0;
  v8 = ptr - 1;
  Stream->_ptr = ptr - 1;
  if ( v7 )
  {
    *v8 = v3;
  }
  else if ( *v8 != v3 )
  {
    Stream->_ptr = ptr;
    return -1;
  }
  ++Stream->_cnt;
  Stream->_flag &= ~0x10u;
  Stream->_flag |= 1u;
  return v3;
}
