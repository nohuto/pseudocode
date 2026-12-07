/*
 * XREFs of CountUTF8ToUnicode
 * Callers:
 *     RtlUTF8StringToUnicodeString
 *     RtlUTF8ToUnicodeN
 * Callees:
 *     <none>
 */

__int64 __fastcall CountUTF8ToUnicode(char *a1, int a2, _DWORD *a3)
{
  int v3; // r9d
  char *v4; // rsi
  unsigned int v5; // ebp
  unsigned int v7; // r8d
  unsigned int v8; // eax
  __int64 result; // rax
  unsigned __int64 v10; // rdi
  unsigned __int8 v11; // al
  char *v12; // r11
  char *v13; // r9
  char *v14; // r8
  int v15; // r8d
  char *v16; // r10
  unsigned __int8 v17; // r9
  char *v18; // rax
  char *v19; // r10
  char *v20; // r10
  _BYTE *v21; // rbx
  int v22; // r8d
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // r9d

  v3 = 0;
  v4 = &a1[a2];
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( a1 >= v4 )
      {
        if ( v3 )
        {
          a2 += (v3 >> 30) + 1;
          v5 = 263;
        }
        goto LABEL_12;
      }
      v7 = *a1;
      if ( !v3 )
      {
        break;
      }
      if ( (v7 & 0xC0) != 0x80 )
      {
        a2 += v3 >> 30;
        goto LABEL_52;
      }
      v3 = (v3 << 6) | v7 & 0x3F;
      ++a1;
      if ( (v3 & 0x20000000) != 0 )
      {
        goto LABEL_6;
      }
      if ( (v3 & 0x10000000) != 0 )
      {
        if ( (v3 & 0x800000) == 0 && (v3 & 0x1F0u) - 16 > 0xF0 )
        {
          goto LABEL_52;
        }
      }
      else if ( (v3 & 0x3E0) == 0 || (v3 & 0x3E0) == 0x360 )
      {
        goto LABEL_52;
      }
    }
    ++a1;
LABEL_5:
    if ( v7 <= 0x7F )
    {
      break;
    }
    v24 = a2--;
    if ( (v7 & 0x40) != 0 )
    {
      if ( (v7 & 0x20) != 0 )
      {
        v25 = v7 & 0xF;
        if ( (v7 & 0x10) != 0 )
        {
          if ( v25 > 4 )
          {
            goto LABEL_52;
          }
          v3 = v25 | 0x504D0C00;
        }
        else
        {
          v3 = v25 | 0x48228000;
        }
        a2 = v24 - 2;
      }
      else
      {
        v26 = v7 & 0x1F;
        if ( v26 <= 1 )
        {
          goto LABEL_52;
        }
        v3 = v26 | 0x800000;
      }
    }
    else
    {
LABEL_52:
      v5 = 263;
      ++a2;
LABEL_26:
      v3 = 0;
    }
  }
LABEL_6:
  if ( (unsigned __int64)(v4 - a1) > 0xD )
  {
    v10 = (unsigned __int64)(v4 - 7);
    while ( 1 )
    {
      if ( (unsigned __int64)a1 >= v10 )
      {
        goto LABEL_26;
      }
      v11 = *a1;
      v12 = a1;
      v13 = a1;
      v14 = a1++;
      if ( v11 > 0x7Fu )
      {
        break;
      }
      if ( ((unsigned __int8)a1 & 1) != 0 )
      {
        v11 = *a1;
        a1 = v13 + 2;
        if ( v11 > 0x7Fu )
        {
          v20 = v14 + 3;
          v21 = v14 + 4;
          v12 = v14 + 1;
LABEL_48:
          v17 = v11;
          goto LABEL_29;
        }
      }
      if ( ((unsigned __int8)a1 & 2) == 0 )
      {
        goto LABEL_20;
      }
      LOWORD(v15) = *(_WORD *)a1;
      if ( (*(_WORD *)a1 & 0x8080) == 0 )
      {
        a1 += 2;
LABEL_20:
        while ( (unsigned __int64)a1 < v10 )
        {
          v15 = *(_DWORD *)a1;
          if ( ((*((_DWORD *)a1 + 1) | *(_DWORD *)a1) & 0x80808080) != 0 )
          {
            goto LABEL_27;
          }
          v16 = a1;
          a1 += 8;
          if ( (unsigned __int64)a1 >= v10 )
          {
            break;
          }
          v15 = *(_DWORD *)a1;
          if ( ((*((_DWORD *)v16 + 3) | *(_DWORD *)a1) & 0x80808080) != 0 )
          {
            goto LABEL_27;
          }
          a1 = v16 + 16;
        }
        goto LABEL_26;
      }
LABEL_27:
      v12 = a1;
      v17 = v15;
      v18 = a1;
      v19 = a1++;
      if ( (unsigned __int8)v15 > 0x7Fu )
      {
        v20 = v19 + 2;
        v21 = v18 + 3;
LABEL_29:
        if ( (v17 & 0x40) == 0 || (*a1 & 0xC0) != 0x80 )
        {
LABEL_25:
          a1 = v12;
          goto LABEL_26;
        }
        if ( (v17 & 0x20) != 0 )
        {
          if ( (v17 & 0x10) != 0 )
          {
            if ( ((((v17 & 0xF) << 6) | *a1 & 0x3Fu) >> 4) - 1 > 0xF || (*v20 & 0xC0) != 0x80 || (*v21 & 0xC0) != 0x80 )
            {
              goto LABEL_25;
            }
            v23 = 3LL;
          }
          else
          {
            v22 = ((v17 & 0xF) << 6) & 0x3E0 | *a1 & 0x20;
            if ( !v22 || v22 == 864 || (*v20 & 0xC0) != 0x80 )
            {
              goto LABEL_25;
            }
            v23 = 2LL;
          }
          --a2;
          a1 += v23;
        }
        else
        {
          a1 = v20;
          if ( (v17 & 0x1E) == 0 )
          {
            goto LABEL_25;
          }
        }
        --a2;
      }
    }
    v20 = v12 + 2;
    v21 = v12 + 3;
    goto LABEL_48;
  }
  while ( a1 < v4 )
  {
    v8 = *a1++;
    v7 = v8;
    if ( (unsigned __int8)v8 > 0x7Fu )
    {
      goto LABEL_5;
    }
  }
LABEL_12:
  result = v5;
  *a3 = 2 * a2;
  return result;
}
