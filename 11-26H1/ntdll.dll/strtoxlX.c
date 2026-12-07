/*
 * XREFs of strtoxlX
 * Callers:
 *     strtol
 *     strtolX
 *     strtoul
 * Callees:
 *     __pctype_func
 *     _errno
 *     _invalid_parameter
 */

__int64 __fastcall strtoxlX(__int64 a1, unsigned __int8 *a2, unsigned __int8 **a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // r14d
  __int64 v9; // rbp
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // rbx
  int v12; // edi
  _BYTE *v13; // rsi
  unsigned int v14; // ebx
  unsigned int v15; // r12d
  unsigned int v16; // ecx
  int v17; // ecx
  int v18; // eax
  int v19; // edi
  unsigned __int8 *v20; // rsi
  __int64 result; // rax

  v6 = a4;
  if ( a3 )
  {
    *a3 = a2;
  }
  if ( !a2 || a4 && a4 - 2 > 0x22 )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v9 = *a2;
  v10 = a2 + 1;
  if ( (_pctype_func()[v9] & 8) != 0 )
  {
    do
    {
      v9 = *v10;
      v11 = v10++;
    }
    while ( (_pctype_func()[v9] & 8) != 0 );
  }
  else
  {
    v11 = a2;
  }
  v12 = a5;
  v13 = v11 + 1;
  if ( (_BYTE)v9 == 45 )
  {
    v12 = a5 | 2;
LABEL_13:
    LOBYTE(v9) = *v13;
    v13 = v11 + 2;
    goto LABEL_14;
  }
  if ( (_BYTE)v9 == 43 )
  {
    goto LABEL_13;
  }
LABEL_14:
  if ( v6 && v6 - 2 > 0x22 )
  {
    if ( a3 )
    {
      *a3 = a2;
    }
    return 0LL;
  }
  v14 = 0;
  if ( v6 )
  {
    if ( v6 != 16 || (_BYTE)v9 != 48 )
    {
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  if ( (_BYTE)v9 == 48 )
  {
    if ( ((*v13 - 88) & 0xDF) != 0 )
    {
      v6 = 8;
      goto LABEL_28;
    }
    v6 = 16;
LABEL_26:
    if ( ((*v13 - 88) & 0xDF) == 0 )
    {
      LOBYTE(v9) = v13[1];
      v13 += 2;
    }
    goto LABEL_28;
  }
  v6 = 10;
LABEL_28:
  v15 = 0xFFFFFFFF / v6;
  while ( 1 )
  {
    if ( (_pctype_func()[(unsigned __int8)v9] & 4) != 0 )
    {
      v16 = (char)v9 - 48;
    }
    else
    {
      if ( (_pctype_func()[(unsigned __int8)v9] & 0x103) == 0 )
      {
        break;
      }
      v17 = (char)v9 - 32;
      if ( (unsigned __int8)(v9 - 97) > 0x19u )
      {
        v17 = (char)v9;
      }
      v16 = v17 - 55;
    }
    if ( v16 >= v6 )
    {
      break;
    }
    v18 = v12;
    if ( a6 || v14 < v15 || v14 == v15 && v16 <= 0xFFFFFFFF % v6 )
    {
      v19 = 8;
      v14 = v16 + v6 * v14;
    }
    else
    {
      LOBYTE(v12) = v12 | 0xC;
      if ( !a3 )
      {
        break;
      }
      v19 = 12;
    }
    LOBYTE(v9) = *v13++;
    v12 = v18 | v19;
  }
  v20 = v13 - 1;
  if ( (v12 & 8) == 0 )
  {
    if ( a3 )
    {
      v20 = a2;
    }
    v14 = 0;
    goto LABEL_58;
  }
  if ( (v12 & 4) != 0 )
  {
    goto LABEL_54;
  }
  if ( (v12 & 1) == 0 )
  {
    if ( (v12 & 2) != 0 )
    {
      if ( v14 <= 0x80000000 )
      {
        goto LABEL_58;
      }
LABEL_54:
      if ( !a6 )
      {
        *errno() = 34;
        if ( (v12 & 1) != 0 )
        {
          v14 = -1;
        }
        else
        {
          v14 = ((v12 & 2) != 0) + 0x7FFFFFFF;
        }
      }
      goto LABEL_58;
    }
    if ( v14 > 0x7FFFFFFF )
    {
      goto LABEL_54;
    }
  }
LABEL_58:
  if ( a3 )
  {
    *a3 = v20;
  }
  result = -v14;
  if ( (v12 & 2) == 0 )
  {
    return v14;
  }
  return result;
}
