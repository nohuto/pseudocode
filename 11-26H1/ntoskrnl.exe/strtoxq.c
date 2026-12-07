/*
 * XREFs of strtoxq
 * Callers:
 *     _strtoi64
 *     _strtoui64
 * Callees:
 *     __pctype_func
 *     xHalTimerWatchdogStop
 */

unsigned __int64 __fastcall strtoxq(__int64 a1, unsigned __int8 *a2, unsigned __int8 **a3, int a4, int a5)
{
  int v5; // r14d
  __int64 v7; // rsi
  unsigned __int8 *v8; // rbx
  unsigned __int64 v9; // rbp
  __int64 v10; // rdi
  int v11; // edi
  unsigned __int64 v12; // r12
  unsigned int v13; // ecx
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // edi
  unsigned __int8 *v18; // rbx
  unsigned __int64 result; // rax

  v5 = a4;
  if ( a3 )
  {
    *a3 = a2;
  }
  if ( !a2 || a4 && (unsigned int)(a4 - 2) > 0x22 )
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v7 = *a2;
  v8 = a2 + 1;
  v9 = 0LL;
  if ( (_pctype_func()[v7] & 8) != 0 )
  {
    do
    {
      do
      {
        v10 = *v8++;
      }
      while ( (_BYTE)v10 == (_BYTE)v7 );
      LOBYTE(v7) = v10;
    }
    while ( (_pctype_func()[v10] & 8) != 0 );
  }
  v11 = a5;
  if ( (_BYTE)v7 == 45 )
  {
    v11 = a5 | 2;
  }
  else if ( (_BYTE)v7 != 43 )
  {
    goto LABEL_13;
  }
  LOBYTE(v7) = *v8++;
LABEL_13:
  if ( v5 )
  {
    if ( v5 != 16 || (_BYTE)v7 != 48 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  if ( (_BYTE)v7 == 48 )
  {
    if ( ((*v8 - 88) & 0xDF) != 0 )
    {
      v5 = 8;
      goto LABEL_23;
    }
    v5 = 16;
LABEL_21:
    if ( ((*v8 - 88) & 0xDF) == 0 )
    {
      LOBYTE(v7) = v8[1];
      v8 += 2;
    }
    goto LABEL_23;
  }
  v5 = 10;
LABEL_23:
  v12 = 0xFFFFFFFFFFFFFFFFuLL / v5;
  while ( 1 )
  {
    if ( (_pctype_func()[(unsigned __int8)v7] & 4) != 0 )
    {
      v13 = (char)v7 - 48;
    }
    else
    {
      if ( (_pctype_func()[(unsigned __int8)v7] & 0x103) == 0 )
      {
        break;
      }
      v14 = (char)v7 - 32;
      if ( (unsigned __int8)(v7 - 97) > 0x19u )
      {
        v14 = (char)v7;
      }
      v13 = v14 - 55;
    }
    if ( v13 >= v5 )
    {
      break;
    }
    v15 = v11;
    if ( v9 < v12 )
    {
      v16 = v13;
LABEL_37:
      v17 = 8;
      v9 = v16 + v5 * v9;
      goto LABEL_38;
    }
    if ( v9 == v12 )
    {
      v16 = v13;
      if ( v13 <= 0xFFFFFFFFFFFFFFFFuLL % v5 )
      {
        goto LABEL_37;
      }
    }
    LOBYTE(v11) = v11 | 0xC;
    if ( !a3 )
    {
      break;
    }
    v17 = 12;
LABEL_38:
    LOBYTE(v7) = *v8++;
    v11 = v15 | v17;
  }
  v18 = v8 - 1;
  if ( (v11 & 8) != 0 )
  {
    if ( (v11 & 4) == 0 )
    {
      if ( (v11 & 1) != 0 )
      {
        goto LABEL_54;
      }
      if ( (v11 & 2) != 0 )
      {
        if ( v9 <= 0x8000000000000000uLL )
        {
          goto LABEL_54;
        }
LABEL_52:
        v9 = 0x8000000000000000uLL;
        goto LABEL_54;
      }
      if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        goto LABEL_54;
      }
    }
    if ( (v11 & 1) != 0 )
    {
      v9 = -1LL;
      goto LABEL_54;
    }
    if ( (v11 & 2) == 0 )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_54;
    }
    goto LABEL_52;
  }
  if ( a3 )
  {
    v18 = a2;
  }
  v9 = 0LL;
LABEL_54:
  if ( a3 )
  {
    *a3 = v18;
  }
  result = -(__int64)v9;
  if ( (v11 & 2) == 0 )
  {
    return v9;
  }
  return result;
}
