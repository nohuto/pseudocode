/*
 * XREFs of _swoutput_s
 * Callers:
 *     _vsnwprintf_s
 *     vswprintf_s
 * Callees:
 *     _flsbuf
 *     _woutput_s
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall swoutput_s(char *a1, unsigned __int64 a2, unsigned __int16 *a3, __int16 *a4)
{
  unsigned int v6; // esi
  char *ptr; // rcx
  int v9; // eax
  unsigned int v10; // ecx
  FILE File; // [rsp+30h] [rbp-38h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( !a2 )
  {
    goto LABEL_21;
  }
  if ( a2 != -1LL )
  {
    if ( a2 <= 0x3FFFFFFF )
    {
      File._cnt = 2 * a2;
      goto LABEL_6;
    }
LABEL_21:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
  File._cnt = 0x7FFFFFFF;
LABEL_6:
  File._base = a1;
  File._ptr = a1;
  File._flag = 66;
  v6 = woutput_s((__int64)&File, a3, a4);
  *(_WORD *)&a1[2 * a2 - 2] = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( File._cnt >= 0 )
    {
      if ( a1 )
      {
        *(_WORD *)a1 = 0;
      }
      return v6;
    }
    return 4294967294LL;
  }
  if ( --File._cnt < 0 )
  {
    if ( flsbuf(0, &File) == -1 )
    {
      return 4294967294LL;
    }
    ptr = File._ptr;
  }
  else
  {
    *File._ptr = 0;
    ptr = ++File._ptr;
  }
  if ( --File._cnt >= 0 )
  {
    *ptr = 0;
    return v6;
  }
  v9 = flsbuf(0, &File);
  v10 = -2;
  if ( v9 != -1 )
  {
    return v6;
  }
  return v10;
}
