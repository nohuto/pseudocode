/*
 * XREFs of RtlpValidateAsciiStd3AndLength
 * Callers:
 *     RtlpNameprepAsciiRealWorker
 * Callees:
 *     FindEmailAt
 *     ValidateStd3Range
 */

bool __fastcall RtlpValidateAsciiStd3AndLength(unsigned __int64 a1, signed int a2, char a3, char a4)
{
  int v4; // r10d
  unsigned __int16 *v5; // rsi
  char v7; // r11
  __int64 v9; // rbx
  unsigned __int16 *v10; // r14
  __int64 v11; // rbp
  unsigned int v12; // r9d
  unsigned __int16 *v13; // r10
  unsigned __int16 *i; // r8

  v4 = a2;
  v5 = (unsigned __int16 *)(a1 - 2);
  v7 = a3;
  v9 = 2LL * a2;
  v10 = (unsigned __int16 *)(v9 + a1);
  if ( a3 )
  {
    v11 = 2LL * (int)FindEmailAt(a1, a2);
  }
  else
  {
    v11 = -2LL;
  }
  if ( v11 == v9 || v4 <= 0 )
  {
    return 0;
  }
  LOWORD(v12) = 46;
  v13 = (unsigned __int16 *)(v11 + a1 - 2);
  for ( i = (unsigned __int16 *)a1; i != v10; ++i )
  {
    v12 = *i;
    if ( v12 >= 0x7F )
    {
      return 0;
    }
    if ( v12 == (v7 != 0 ? 64 : 46) )
    {
      if ( v7 )
      {
        if ( i == (unsigned __int16 *)a1 )
        {
          return 0;
        }
        if ( i == v13 )
        {
          v7 = 0;
        }
      }
      else if ( i == v5 + 1 || i - v5 > 64 || a4 && (unsigned __int64)i > a1 && *(i - 1) == 45 )
      {
        return 0;
      }
      v5 = i;
    }
    else if ( v7 )
    {
      if ( !(_WORD)v12 )
      {
        return 0;
      }
    }
    else if ( a4 && (v12 == 45 && i == v5 + 1 || !ValidateStd3Range((unsigned __int16)v12)) || v12 < 0x20 )
    {
      return 0;
    }
  }
  if ( v7 )
  {
    return 1;
  }
  if ( v10 - v5 > 64 || (v9 - v11) >> 1 > 256LL - ((_WORD)v12 != 46) )
  {
    return 0;
  }
  if ( a4 )
  {
    return (_WORD)v12 != 45;
  }
  return 1;
}
