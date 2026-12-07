/*
 * XREFs of _ungetc_nolock
 * Callers:
 *     _input_s
 *     ReadString
 * Callees:
 *     xHalTimerWatchdogStop
 */

int __cdecl ungetc_nolock(int Ch, FILE *File)
{
  unsigned __int8 v2; // r8
  int flag; // r10d
  char *base; // rax
  char *ptr; // rcx
  char *v6; // r9
  int v7; // eax

  v2 = Ch;
  if ( !File )
  {
    goto LABEL_14;
  }
  if ( Ch == -1 )
  {
    return -1;
  }
  flag = File->_flag;
  if ( (flag & 1) == 0 && (flag & 0x82) != 0x80 )
  {
    return -1;
  }
  base = File->_base;
  if ( !base )
  {
LABEL_14:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  ptr = File->_ptr;
  if ( File->_ptr != base )
  {
LABEL_9:
    v6 = ptr - 1;
    File->_ptr = ptr - 1;
    if ( (flag & 0x40) != 0 )
    {
      if ( *v6 != v2 )
      {
        File->_ptr = ptr;
        return -1;
      }
    }
    else
    {
      *v6 = v2;
    }
    v7 = File->_flag;
    ++File->_cnt;
    File->_flag = v7 & 0xFFFFFFEE | 1;
    return v2;
  }
  if ( !File->_cnt )
  {
    ++ptr;
    goto LABEL_9;
  }
  return -1;
}
