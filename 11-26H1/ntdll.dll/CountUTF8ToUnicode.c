/*
 * XREFs of CountUTF8ToUnicode
 * Callers:
 *     RtlUTF8StringToUnicodeString
 *     RtlUTF8ToUnicodeN
 * Callees:
 *     <none>
 */

__int64 __fastcall CountUTF8ToUnicode(unsigned __int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // r9d
  unsigned __int64 v4; // rsi
  unsigned int v5; // r11d
  unsigned int v6; // ebp
  unsigned __int8 v8; // al
  unsigned __int8 v9; // r8
  unsigned __int8 v10; // al
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r9d
  __int64 result; // rax
  unsigned __int64 v15; // r10
  unsigned __int8 v16; // al
  __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // edx
  unsigned __int64 v21; // r9
  _BYTE *v22; // rbx
  _BYTE *v23; // rdi
  int v24; // r8d
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  unsigned int v27; // r9d

  v3 = 0;
  v4 = a1 + a2;
  v5 = a2;
  v6 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_2:
      if ( a1 >= v4 )
      {
        if ( v3 )
        {
          v5 += (v3 >> 30) + 1;
          v6 = 263;
        }
        goto LABEL_15;
      }
      v8 = *(_BYTE *)a1;
      if ( v3 )
      {
        break;
      }
      ++a1;
      v9 = v8;
      if ( v8 <= 0x7Fu )
      {
        goto LABEL_5;
      }
LABEL_9:
      v12 = v5--;
      if ( (v9 & 0x40) != 0 )
      {
        if ( (v9 & 0x20) != 0 )
        {
          v13 = v9 & 0xF;
          if ( (v9 & 0x10) != 0 )
          {
            if ( v13 > 4 )
            {
              goto LABEL_29;
            }
            v3 = v13 | 0x504D0C00;
            v5 = v12 - 2;
          }
          else
          {
            v3 = v13 | 0x48228000;
            v5 = v12 - 2;
          }
        }
        else
        {
          v27 = v9 & 0x1F;
          if ( v27 <= 1 )
          {
            goto LABEL_29;
          }
          v3 = v27 | 0x800000;
        }
      }
      else
      {
LABEL_29:
        v6 = 263;
        ++v5;
LABEL_30:
        v3 = 0;
      }
    }
    if ( (v8 & 0xC0) != 0x80 )
    {
      v5 += v3 >> 30;
      goto LABEL_29;
    }
    v3 = (v3 << 6) | v8 & 0x3F;
    ++a1;
    if ( (v3 & 0x20000000) != 0 )
    {
      break;
    }
    if ( (v3 & 0x10000000) != 0 )
    {
      if ( (v3 & 0x800000) == 0 && (v3 & 0x1F0u) - 16 > 0xF0 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( (v3 & 0x3E0) == 0 )
      {
        goto LABEL_29;
      }
      if ( (v3 & 0x3E0) == 0x360 )
      {
        ++v5;
        v6 = 263;
        v3 = 0;
      }
    }
  }
LABEL_5:
  if ( v4 - a1 > 0xD )
  {
    v15 = v4 - 7;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( a1 >= v15 )
        {
          goto LABEL_30;
        }
        v16 = *(_BYTE *)a1;
        v17 = a1;
        v18 = a1;
        v19 = a1++;
        if ( v16 <= 0x7Fu )
        {
          break;
        }
        v22 = (_BYTE *)(v17 + 2);
        v23 = (_BYTE *)(v17 + 3);
LABEL_32:
        LOBYTE(v20) = v16;
LABEL_33:
        if ( (v20 & 0x40) == 0 || (*(_BYTE *)a1 & 0xC0) != 0x80 )
        {
LABEL_45:
          a1 = v17;
          v3 = 0;
          goto LABEL_2;
        }
        if ( (v20 & 0x20) == 0 )
        {
          a1 = (unsigned __int64)v22;
          if ( (v20 & 0x1E) == 0 )
          {
            goto LABEL_45;
          }
          goto LABEL_41;
        }
        if ( (v20 & 0x10) != 0 )
        {
          if ( ((((v20 & 0xF) << 6) | *(_BYTE *)a1 & 0x3Fu) >> 4) - 1 > 0xF
            || (*v22 & 0xC0) != 0x80
            || (*v23 & 0xC0) != 0x80 )
          {
            goto LABEL_45;
          }
          a1 += 3LL;
          v5 -= 2;
        }
        else
        {
          v24 = ((v20 & 0xF) << 6) & 0x3E0 | *(_BYTE *)a1 & 0x20;
          if ( !v24 || v24 == 864 || (*v22 & 0xC0) != 0x80 )
          {
            goto LABEL_45;
          }
          --v5;
          a1 += 2LL;
LABEL_41:
          --v5;
        }
      }
      if ( (a1 & 1) != 0 )
      {
        v16 = *(_BYTE *)a1;
        a1 = v18 + 2;
        if ( v16 > 0x7Fu )
        {
          v22 = (_BYTE *)(v19 + 3);
          v23 = (_BYTE *)(v19 + 4);
          v17 = v19 + 1;
          goto LABEL_32;
        }
      }
      if ( (a1 & 2) == 0 )
      {
        goto LABEL_23;
      }
      LOWORD(v20) = *(_WORD *)a1;
      if ( (*(_WORD *)a1 & 0x8080) == 0 )
      {
        a1 += 2LL;
LABEL_23:
        while ( a1 < v15 )
        {
          v20 = *(_DWORD *)a1;
          if ( ((*(_DWORD *)(a1 + 4) | *(_DWORD *)a1) & 0x80808080) != 0 )
          {
            goto LABEL_42;
          }
          v21 = a1;
          a1 += 8LL;
          if ( a1 >= v15 )
          {
            break;
          }
          v20 = *(_DWORD *)a1;
          if ( ((*(_DWORD *)(v21 + 12) | *(_DWORD *)a1) & 0x80808080) != 0 )
          {
            goto LABEL_42;
          }
          a1 = v21 + 16;
        }
        goto LABEL_30;
      }
LABEL_42:
      v17 = a1;
      v25 = a1;
      v26 = a1++;
      if ( (unsigned __int8)v20 > 0x7Fu )
      {
        v22 = (_BYTE *)(v26 + 2);
        v23 = (_BYTE *)(v25 + 3);
        goto LABEL_33;
      }
    }
  }
  while ( a1 < v4 )
  {
    v10 = *(_BYTE *)a1;
    v11 = a1++;
    if ( v10 > 0x7Fu )
    {
      v9 = v10;
      a1 = v11 + 1;
      goto LABEL_9;
    }
  }
LABEL_15:
  result = v6;
  *a3 = 2 * v5;
  return result;
}
