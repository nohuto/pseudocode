/*
 * XREFs of swprintf
 * Callers:
 *     <none>
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _woutput_l
 */

int swprintf(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  int v3; // eax
  bool v4; // sf
  int v5; // ebx
  char *ptr; // rcx
  FILE File; // [rsp+38h] [rbp-40h] BYREF
  const wchar_t *v9; // [rsp+A0h] [rbp+28h] BYREF

  v9 = Format;
  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( BufferCount && Buffer )
  {
    File._base = (char *)Buffer;
    File._ptr = (char *)Buffer;
    File._flag = 66;
    File._cnt = 0x7FFFFFFF;
    v3 = woutput_l((__int64)&File, (wchar_t *)BufferCount, 0LL, (__int16 *)&v9);
    v4 = --File._cnt < 0;
    v5 = v3;
    if ( v4 )
    {
      flsbuf(0, &File);
      ptr = File._ptr;
    }
    else
    {
      *File._ptr = 0;
      ptr = ++File._ptr;
    }
    if ( --File._cnt < 0 )
    {
      flsbuf(0, &File);
    }
    else
    {
      *ptr = 0;
    }
    return v5;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
