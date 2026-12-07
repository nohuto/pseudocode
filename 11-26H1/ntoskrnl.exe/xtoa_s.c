/*
 * XREFs of xtoa_s
 * Callers:
 *     _itoa_s
 *     _ultoa_s
 * Callees:
 *     xHalTimerWatchdogStop
 */

__int64 __fastcall xtoa_s(unsigned int a1, char *a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  char *v9; // rbx
  unsigned __int64 v10; // rdi
  char *v11; // r8
  _BYTE *v12; // rsi
  char *v13; // r9
  unsigned int v14; // edx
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
      goto LABEL_4;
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
LABEL_19:
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22LL;
  }
}
