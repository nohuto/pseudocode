/*
 * XREFs of DoFormatDuration @ 0x1800035DC
 * Callers:
 *     GetDurationFormatEx @ 0x180003530 (GetDurationFormatEx.c)
 * Callees:
 *     NlsPadInt64ToUnicodeStr @ 0x180003800 (NlsPadInt64ToUnicodeStr.c)
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 v4; // r11
  __int16 *v6; // rdi
  int v8; // esi
  unsigned int v9; // ebp
  __int16 *v10; // rbx
  __int16 *v11; // rax
  __int16 v12; // cx
  unsigned __int64 v13; // r14
  int v14; // eax
  int v15; // eax
  unsigned __int64 v17; // r8
  bool v18; // cf
  int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r10
  __int16 v22; // ax

  v4 = *a2;
  v6 = a2;
  v8 = 0;
  v9 = 0;
  v10 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v11 = a2;
  if ( !*a2 )
    goto LABEL_27;
  v12 = *a2;
  do
  {
    switch ( v12 )
    {
      case 'd':
        v9 |= 0x10u;
        goto LABEL_5;
      case '\'':
        do
          ++v11;
        while ( *v11 && *v11 != 39 );
        break;
      case 'H':
        goto LABEL_53;
      case 'f':
        v9 |= 1u;
        break;
      case 'h':
LABEL_53:
        v9 |= 8u;
        break;
      case 'm':
        v9 |= 4u;
        break;
      case 's':
        v9 |= 2u;
        break;
    }
    v12 = *++v11;
  }
  while ( *v11 );
LABEL_5:
  while ( v4 != 39 )
  {
    if ( v4 == 72 )
      goto LABEL_41;
    if ( v4 == 100 )
    {
      v17 = 864000000000LL;
      v20 = 0LL;
      goto LABEL_34;
    }
    if ( v4 == 102 )
    {
      v17 = 1LL;
      v20 = v9 >= 2 ? 0x989680 : 0;
      goto LABEL_34;
    }
    if ( v4 == 104 )
    {
LABEL_41:
      v17 = 36000000000LL;
      v19 = v9 >= 0x10 ? 0x18 : 0;
    }
    else
    {
      if ( v4 == 109 )
      {
        v17 = 600000000LL;
        v18 = v9 < 8;
      }
      else
      {
        if ( v4 != 115 )
        {
          if ( v10 )
          {
            if ( v8 >= a4 )
              goto LABEL_75;
            *v10++ = v4;
          }
          ++v6;
          ++v8;
          goto LABEL_26;
        }
        v17 = 10000000LL;
        v18 = v9 < 4;
      }
      v19 = v18 ? 0 : 0x3C;
    }
    v20 = v19;
LABEL_34:
    if ( v4 == 72 )
      v4 = 104;
    v21 = 0LL;
    while ( *v6 == v4 || v4 == 104 && *v6 == 72 )
    {
      ++v21;
      ++v6;
    }
    v13 = a1 / v17;
    if ( v20 )
      v13 = a1 / v17 % v20;
    if ( v21 > 9 && v4 == 102 )
      LODWORD(v21) = 9;
    if ( v10 )
      v14 = a4 - v8;
    else
      v14 = 0;
    v15 = NlsPadInt64ToUnicodeStr(v13, v21, v4 == 102, (_DWORD)v10, v14);
    if ( v15 < 0 )
      return 0LL;
    v8 += v15;
    if ( v10 )
    {
      if ( v8 >= a4 )
        goto LABEL_75;
      v10 += v15;
    }
LABEL_26:
    v4 = *v6;
    if ( !*v6 )
      goto LABEL_27;
  }
  v22 = *++v6;
  if ( *v6 )
  {
    while ( 2 )
    {
      if ( v22 == 39 )
      {
        if ( *++v6 != 39 )
          goto LABEL_26;
        if ( v10 )
        {
          if ( v8 >= a4 )
            goto LABEL_75;
          *v10 = 39;
LABEL_72:
          ++v10;
        }
      }
      else if ( v10 )
      {
        if ( v8 >= a4 )
          goto LABEL_75;
        *v10 = v22;
        goto LABEL_72;
      }
      ++v6;
      ++v8;
      v22 = *v6;
      if ( !*v6 )
        goto LABEL_26;
      continue;
    }
  }
LABEL_27:
  if ( !v10 )
    return (unsigned int)(v8 + 1);
  if ( v8 < a4 )
  {
    *v10 = 0;
    return (unsigned int)(v8 + 1);
  }
LABEL_75:
  SetLastError_0(0x7Au);
  return 0LL;
}
