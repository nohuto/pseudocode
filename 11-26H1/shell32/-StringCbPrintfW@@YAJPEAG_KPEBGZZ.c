/*
 * XREFs of ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x180354448
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x1801BB5B8 (-PublishDeviceIDWnf@@YAJPEBG0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
 */

__int64 StringCbPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // edx
  unsigned __int64 v6; // rbx
  int v7; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, a3);
  v4 = a2 >> 1;
  if ( a2 < 2 )
  {
    v5 = -2147024809;
    if ( v4 )
      goto LABEL_10;
  }
  else
  {
    if ( v4 > 0x7FFFFFFF )
    {
      v5 = -2147024809;
LABEL_10:
      *a1 = 0;
      return v5;
    }
    v6 = v4 - 1;
    v7 = vsnwprintf(a1, v4 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = -2147024774;
      a1[v6] = 0;
    }
    else
    {
      v5 = 0;
      if ( v7 == v6 )
        a1[v6] = 0;
    }
  }
  return v5;
}
