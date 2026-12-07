/*
 * XREFs of wcstoxlX
 * Callers:
 *     wcstol
 *     wcstolX
 *     wcstoul
 * Callees:
 *     _errno
 *     _invalid_parameter
 *     _wchartodigit
 *     iswctype
 */

__int64 __fastcall wcstoxlX(__int64 a1, wint_t *a2, wint_t **a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // r14d
  unsigned __int16 v9; // bp
  unsigned __int16 *v10; // rbx
  unsigned int v11; // edi
  unsigned __int16 *v12; // r15
  wint_t v13; // cx
  int v14; // ebx
  unsigned __int16 *v15; // rsi
  unsigned int v16; // r15d
  unsigned int v17; // ecx
  int v18; // ecx
  int v19; // eax
  int v20; // ebx
  wint_t *v21; // rsi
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
  v11 = 0;
  if ( iswctype(*a2, 8u) )
  {
    do
    {
      v9 = *v10;
      v12 = v10;
      v13 = *v10++;
    }
    while ( iswctype(v13, 8u) );
  }
  else
  {
    v12 = a2;
  }
  v14 = a5;
  v15 = v12 + 1;
  if ( v9 == 45 )
  {
    v14 = a5 | 2;
  }
  else if ( v9 != 43 )
  {
    goto LABEL_14;
  }
  v9 = *v15;
  v15 = v12 + 2;
LABEL_14:
  if ( v6 )
  {
    if ( v6 != 16 )
    {
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  if ( !(unsigned int)wchartodigit(v9) )
  {
    if ( ((*v15 - 88) & 0xFFDF) != 0 )
    {
      v6 = 8;
      goto LABEL_24;
    }
    v6 = 16;
LABEL_21:
    if ( !(unsigned int)wchartodigit(v9) && ((*v15 - 88) & 0xFFDF) == 0 )
    {
      v9 = v15[1];
      v15 += 2;
    }
    goto LABEL_24;
  }
  v6 = 10;
LABEL_24:
  v16 = 0xFFFFFFFF / v6;
  while ( 1 )
  {
    v17 = wchartodigit(v9);
    if ( v17 != -1 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int16)(v9 - 65) > 0x19u && (unsigned __int16)(v9 - 97) > 0x19u )
    {
      break;
    }
    v18 = v9 - 32;
    if ( (unsigned __int16)(v9 - 97) > 0x19u )
    {
      v18 = v9;
    }
    v17 = v18 - 55;
LABEL_31:
    if ( v17 >= v6 )
    {
      break;
    }
    v19 = v14;
    if ( a6 || v11 < v16 || v11 == v16 && v17 <= 0xFFFFFFFF % v6 )
    {
      v20 = 8;
      v11 = v17 + v6 * v11;
    }
    else
    {
      LOBYTE(v14) = v14 | 0xC;
      if ( !a3 )
      {
        break;
      }
      v20 = 12;
    }
    v9 = *v15++;
    v14 = v19 | v20;
  }
  v21 = v15 - 1;
  if ( (v14 & 8) != 0 )
  {
    if ( (v14 & 4) == 0 )
    {
      if ( (v14 & 1) != 0 )
      {
        goto LABEL_54;
      }
      if ( (v14 & 2) != 0 )
      {
        if ( v11 <= 0x80000000 )
        {
          goto LABEL_54;
        }
      }
      else if ( v11 <= 0x7FFFFFFF )
      {
        goto LABEL_54;
      }
    }
    if ( !a6 )
    {
      *errno() = 34;
      if ( (v14 & 1) != 0 )
      {
        v11 = -1;
      }
      else
      {
        v11 = ((v14 & 2) != 0) + 0x7FFFFFFF;
      }
    }
  }
  else
  {
    if ( a3 )
    {
      v21 = a2;
    }
    v11 = 0;
  }
LABEL_54:
  if ( a3 )
  {
    *a3 = v21;
  }
  result = -v11;
  if ( (v14 & 2) == 0 )
  {
    return v11;
  }
  return result;
}
