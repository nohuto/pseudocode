/*
 * XREFs of x64tow_s
 * Callers:
 *     _i64tow_s
 *     _ui64tow_s
 * Callees:
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall x64tow_s(unsigned __int64 a1, __int16 *a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  __int16 *v8; // rbx
  unsigned __int64 v9; // rdi
  __int16 *v10; // r8
  unsigned __int64 v11; // rbp
  _WORD *v12; // rsi
  __int16 *v13; // r9
  unsigned __int64 v14; // rdx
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
      v8 = a2 + 1;
      v9 = 1LL;
      a1 = -(__int64)a1;
    }
    else
    {
      v9 = 0LL;
      v8 = a2;
    }
    v10 = v8;
    v11 = a4;
    do
    {
      v12 = v8 + 1;
      v13 = v8;
      v14 = a1 % v11;
      a1 /= v11;
      v15 = 87;
      if ( (unsigned int)v14 <= 9 )
      {
        v15 = 48;
      }
      ++v9;
      *v8 = v15 + v14;
      if ( !a1 )
      {
        break;
      }
      ++v8;
    }
    while ( v9 < a3 );
    if ( v9 >= a3 )
    {
      *a2 = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return 34LL;
    }
    *v12 = 0;
    do
    {
      v16 = *v13;
      *v13-- = *v10;
      *v10++ = v16;
    }
    while ( v10 < v13 );
    return 0LL;
  }
  else
  {
LABEL_20:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22LL;
  }
}
