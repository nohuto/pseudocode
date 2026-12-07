/*
 * XREFs of xtow_s
 * Callers:
 *     _itow_s
 *     _ultow_s
 * Callees:
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall xtow_s(unsigned int a1, __int16 *a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  __int16 *v9; // rbx
  unsigned __int64 v10; // rdi
  __int16 *v11; // r8
  _WORD *v12; // rsi
  __int16 *v13; // r9
  unsigned int v14; // edx
  __int16 v15; // ax
  __int16 v16; // cx

  if ( !a2 || !a3 )
  {
    goto LABEL_20;
  }
  *a2 = 0;
  if ( a3 <= (unsigned __int64)(a5 != 0) + 1 )
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 34LL;
  }
  if ( a4 - 2 <= 0x22 )
  {
    if ( a5 )
    {
      *a2 = 45;
      v9 = a2 + 1;
      v10 = 1LL;
      a1 = -a1;
    }
    else
    {
      v10 = 0LL;
      v9 = a2;
    }
    v11 = v9;
    do
    {
      v12 = v9 + 1;
      v13 = v9;
      v14 = a1 % a4;
      a1 /= a4;
      v15 = 87;
      if ( v14 <= 9 )
      {
        v15 = 48;
      }
      ++v10;
      *v9 = v15 + v14;
      if ( !a1 )
      {
        break;
      }
      ++v9;
    }
    while ( v10 < a3 );
    if ( v10 >= a3 )
    {
      *a2 = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return 34LL;
    }
    *v12 = 0;
    do
    {
      v16 = *v13;
      *v13-- = *v11;
      *v11++ = v16;
    }
    while ( v11 < v13 );
    return 0LL;
  }
  else
  {
LABEL_20:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22LL;
  }
}
