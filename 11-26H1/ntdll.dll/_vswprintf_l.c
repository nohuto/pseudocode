/*
 * XREFs of _vswprintf_l
 * Callers:
 *     _vswprintf
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _woutput_l
 */

int __cdecl vswprintf_l(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const wchar_t *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int v5; // eax
  bool v6; // sf
  int v7; // ebx
  char *ptr; // rcx
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( BufferCount && Buffer )
  {
    File._base = (char *)Buffer;
    File._ptr = (char *)Buffer;
    File._flag = 66;
    File._cnt = 0x7FFFFFFF;
    v5 = woutput_l((__int64)&File, (wchar_t *)BufferCount, (__int64)Format, (__int16 *)Locale);
    v6 = --File._cnt < 0;
    v7 = v5;
    if ( v6 )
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
    return v7;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
