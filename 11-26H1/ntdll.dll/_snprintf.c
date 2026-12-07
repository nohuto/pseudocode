/*
 * XREFs of _snprintf
 * Callers:
 *     <none>
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _output_l
 */

int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  int v4; // edi
  FILE File; // [rsp+38h] [rbp-38h] BYREF
  va_list va; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va, Format);
  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( Format && (!BufferCount || Buffer) )
  {
    File._cnt = 0x7FFFFFFF;
    if ( BufferCount <= 0x7FFFFFFF )
    {
      File._cnt = BufferCount;
    }
    File._flag = 66;
    File._base = Buffer;
    File._ptr = Buffer;
    v4 = output_l((__int64)&File, (signed __int8 *)Format, 0LL, (wchar_t *)va);
    if ( Buffer )
    {
      if ( --File._cnt < 0 )
      {
        flsbuf(0, &File);
      }
      else
      {
        *File._ptr = 0;
      }
    }
    return v4;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
