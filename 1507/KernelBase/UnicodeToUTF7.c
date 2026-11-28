/*
 * XREFs of UnicodeToUTF7 @ 0x1800A77F0
 * Callers:
 *     WideCharToMultiByte @ 0x180017EE0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 */

__int64 __fastcall UnicodeToUTF7(_BYTE *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebp
  unsigned int v5; // edi
  int v6; // ebx
  signed int v7; // r10d
  int i; // r11d
  __int64 v10; // rcx
  char v11; // cl
  __int64 v12; // rdx
  int v13; // edx
  __int64 v14; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  for ( i = a2; i; a1 += 2 )
  {
    --i;
    if ( a4 && v7 >= a4 )
      goto LABEL_36;
    if ( *(_WORD *)a1 > 0x7Fu || fShiftChar[*(unsigned __int16 *)a1] )
    {
      v11 = 16 - v6;
      v6 += 16;
      v5 |= *(unsigned __int16 *)a1 << v11;
      if ( !v4 )
      {
        if ( a4 )
          *(_BYTE *)(v7 + a3) = 43;
        ++v7;
        v4 = 1;
      }
      if ( v6 >= 6 )
      {
        v12 = v7;
        do
        {
          if ( a4 )
          {
            if ( v12 >= a4 )
              break;
            *(_BYTE *)(v12 + a3) = cBase64[v5 >> 26];
          }
          ++v7;
          v5 <<= 6;
          ++v12;
          v6 -= 6;
        }
        while ( v6 >= 6 );
        if ( v6 >= 6 )
        {
LABEL_45:
          ++i;
          goto LABEL_36;
        }
      }
    }
    else
    {
      if ( v4 )
      {
        v4 = 0;
        if ( v6 )
        {
          if ( a4 )
          {
            if ( v7 + 1 >= a4 )
              goto LABEL_50;
            *(_BYTE *)(v7 + a3) = cBase64[v5 >> 26];
            *(_BYTE *)(v7 + 1 + a3) = 45;
            v7 += 2;
          }
          else
          {
            v7 += 2;
          }
          v5 = 0;
          v6 = 0;
        }
        else
        {
          if ( a4 )
            *(_BYTE *)(v7 + a3) = 45;
          ++v7;
        }
      }
      if ( a4 )
      {
        if ( v7 >= a4 )
          goto LABEL_45;
        v10 = v7++;
        *(_BYTE *)(v10 + a3) = *a1;
        if ( *(_WORD *)a1 == 43 )
        {
          if ( v7 >= a4 )
            goto LABEL_45;
          *(_BYTE *)(v7 + a3) = 45;
LABEL_22:
          ++v7;
        }
      }
      else
      {
        ++v7;
        if ( *(_WORD *)a1 == 43 )
          goto LABEL_22;
      }
    }
  }
  --i;
LABEL_36:
  if ( v4 )
  {
    if ( v6 )
    {
      if ( !a4 )
      {
        v7 += 2;
        goto LABEL_42;
      }
      v13 = v7 + 1;
      if ( v7 + 1 < a4 )
      {
        v14 = v7++;
        *(_BYTE *)(v14 + a3) = cBase64[v5 >> 26];
        *(_BYTE *)(v13 + a3) = 45;
LABEL_41:
        ++v7;
        goto LABEL_42;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_41;
      if ( v7 < a4 )
      {
        *(_BYTE *)(v7 + a3) = 45;
        goto LABEL_41;
      }
    }
LABEL_50:
    ++i;
  }
LABEL_42:
  if ( !a4 || i < 0 )
    return (unsigned int)v7;
  SetLastError_0(0x7Au);
  return 0LL;
}
