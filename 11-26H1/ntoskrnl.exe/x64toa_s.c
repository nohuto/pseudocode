/*
 * XREFs of x64toa_s
 * Callers:
 *     _i64toa_s
 *     _ui64toa_s
 * Callees:
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall x64toa_s(unsigned __int64 a1, char *a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  char *v8; // rbx
  unsigned __int64 v9; // rdi
  char *v10; // r8
  unsigned __int64 v11; // rbp
  _BYTE *v12; // rsi
  char *v13; // r9
  unsigned __int64 v14; // rdx
  char v15; // al
  char v16; // cl

  if ( !a2 || !a3 )
  {
    goto LABEL_19;
  }
  *a2 = 0;
  if ( a3 <= (unsigned __int64)(a5 != 0) + 1 )
  {
LABEL_4:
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
      goto LABEL_4;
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
LABEL_19:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22LL;
  }
}
