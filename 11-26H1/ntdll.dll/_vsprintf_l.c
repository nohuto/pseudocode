/*
 * XREFs of _vsprintf_l
 * Callers:
 *     vsprintf
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _output_l
 */

int __cdecl vsprintf_l(char *const Buffer, const char *const Format, const _locale_t Locale, va_list ArgList)
{
  int v4; // eax
  bool v5; // sf
  int v6; // ebx
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( Format && Buffer )
  {
    File._base = Buffer;
    File._ptr = Buffer;
    File._cnt = 0x7FFFFFFF;
    File._flag = 66;
    v4 = output_l((__int64)&File, (signed __int8 *)Format, (__int64)Locale, (wchar_t *)ArgList);
    v5 = --File._cnt < 0;
    v6 = v4;
    if ( v5 )
    {
      flsbuf(0, &File);
    }
    else
    {
      *File._ptr = 0;
    }
    return v6;
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
}
