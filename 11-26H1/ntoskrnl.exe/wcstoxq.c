/*
 * XREFs of wcstoxq
 * Callers:
 *     _wcstoi64
 *     GetOperandValue
 *     LocalGetRelativeAttributeForString
 *     LocalpConvertStringSidToSid
 *     RtlUnicodeStringToInt64
 * Callees:
 *     _wchartodigit
 *     iswctype
 *     xHalTimerWatchdogStop
 */

unsigned __int64 __fastcall wcstoxq(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // r14d
  unsigned __int16 v9; // si
  wint_t *v10; // rbx
  wint_t i; // cx
  wint_t v12; // ax
  int v13; // edi
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r13
  unsigned int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  __int64 v19; // rdx
  int v20; // edi
  unsigned __int16 *v21; // rbx
  unsigned __int64 result; // rax

  v6 = a4;
  if ( a3 )
  {
    *a3 = a2;
  }
  if ( !a2 || a4 && a4 - 2 > 0x22 )
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v9 = *a2;
  v10 = a2 + 1;
  for ( i = *a2; iswctype(i, 8u); i = v12 )
  {
    do
    {
      v12 = *v10++;
    }
    while ( v12 == v9 );
    v9 = v12;
  }
  v13 = a5;
  if ( v9 == 45 )
  {
    v13 = a5 | 2;
LABEL_13:
    v9 = *v10++;
    goto LABEL_14;
  }
  if ( v9 == 43 )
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
  v14 = 0LL;
  if ( v6 )
  {
    if ( v6 != 16 )
    {
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  if ( !(unsigned int)wchartodigit(v9) )
  {
    if ( ((*v10 - 88) & 0xFFDF) != 0 )
    {
      v6 = 8;
      goto LABEL_28;
    }
    v6 = 16;
LABEL_25:
    if ( !(unsigned int)wchartodigit(v9) && ((*v10 - 88) & 0xFFDF) == 0 )
    {
      v9 = v10[1];
      v10 += 2;
    }
    goto LABEL_28;
  }
  v6 = 10;
LABEL_28:
  v15 = 0xFFFFFFFFFFFFFFFFuLL / v6;
  while ( 1 )
  {
    v16 = wchartodigit(v9);
    if ( v16 != -1 )
    {
      goto LABEL_35;
    }
    if ( (unsigned __int16)(v9 - 65) > 0x19u && (unsigned __int16)(v9 - 97) > 0x19u )
    {
      break;
    }
    v17 = v9 - 32;
    if ( (unsigned __int16)(v9 - 97) > 0x19u )
    {
      v17 = v9;
    }
    v16 = v17 - 55;
LABEL_35:
    if ( v16 >= v6 )
    {
      break;
    }
    v18 = v13;
    if ( v14 < v15 )
    {
      v19 = v16;
LABEL_42:
      v20 = 8;
      v14 = v19 + v6 * v14;
      goto LABEL_43;
    }
    if ( v14 == v15 )
    {
      v19 = v16;
      if ( v16 <= 0xFFFFFFFFFFFFFFFFuLL % v6 )
      {
        goto LABEL_42;
      }
    }
    LOBYTE(v13) = v13 | 0xC;
    if ( !a3 )
    {
      break;
    }
    v20 = 12;
LABEL_43:
    v9 = *v10++;
    v13 = v18 | v20;
  }
  v21 = v10 - 1;
  if ( (v13 & 8) != 0 )
  {
    if ( (v13 & 4) == 0 )
    {
      if ( (v13 & 1) != 0 )
      {
        goto LABEL_59;
      }
      if ( (v13 & 2) != 0 )
      {
        if ( v14 <= 0x8000000000000000uLL )
        {
          goto LABEL_59;
        }
      }
      else if ( v14 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        goto LABEL_59;
      }
    }
    if ( a6 )
    {
      *a6 = 34;
    }
    if ( (v13 & 1) != 0 )
    {
      v14 = -1LL;
    }
    else
    {
      v14 = ((v13 & 2) != 0) + 0x7FFFFFFFFFFFFFFFLL;
    }
  }
  else
  {
    if ( a3 )
    {
      v21 = a2;
    }
    v14 = 0LL;
  }
LABEL_59:
  if ( a3 )
  {
    *a3 = v21;
  }
  result = -(__int64)v14;
  if ( (v13 & 2) == 0 )
  {
    return v14;
  }
  return result;
}
