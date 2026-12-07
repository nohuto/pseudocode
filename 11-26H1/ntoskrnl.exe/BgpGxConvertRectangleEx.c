/*
 * XREFs of BgpGxConvertRectangleEx
 * Callers:
 *     AnFwDisplayFade
 *     BgpGxConvertRectangle
 *     BgpGxDrawRectangle
 *     BgpTxtDisplayCharacter
 *     GxpWriteFrameBufferPixels
 * Callees:
 *     BgpGxRectangleCreate
 *     GxpMatchPaletteColor
 *     memmove
 */

__int64 __fastcall BgpGxConvertRectangleEx(__int64 a1, unsigned int a2, __int64 *a3, char a4)
{
  __int64 *v4; // r12
  __int64 v6; // rdi
  char v7; // r13
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned int v10; // r15d
  _BYTE *v11; // rsi
  __int64 v12; // r14
  unsigned int v13; // r15d
  int j; // ecx
  unsigned int v15; // r12d
  unsigned int i; // ebp
  _BYTE *v17; // rax
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v19[20]; // [rsp+28h] [rbp-50h] BYREF
  char v22; // [rsp+98h] [rbp+20h] BYREF

  v22 = 0;
  v4 = a3;
  v19[2] = 0;
  v6 = a1;
  if ( (a4 & 1) == 0 )
  {
    v19[1] = *(_DWORD *)a1;
    v7 = 0;
    v19[0] = *(_DWORD *)(a1 + 4);
    v18 = 0LL;
    result = BgpGxRectangleCreate(v19, a2, &v18);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = v18;
LABEL_4:
    v10 = *(_DWORD *)(v6 + 8);
    v11 = *(_BYTE **)(v9 + 24);
    v12 = *(_QWORD *)(v6 + 24);
    if ( v10 == a2 )
    {
      if ( v7 )
      {
        return 0LL;
      }
      memmove(*(void **)(v9 + 24), *(const void **)(v6 + 24), *(unsigned int *)(v6 + 12));
    }
    else
    {
      v13 = v10 >> 3;
      if ( a2 == 4 )
      {
        v15 = 0;
        if ( *(_DWORD *)v9 )
        {
          do
          {
            for ( i = 0; i < *(_DWORD *)(v9 + 4); ++i )
            {
              GxpMatchPaletteColor(*(_DWORD *)v12, &v22);
              if ( (i & 1) != 0 )
              {
                *v11++ |= v22;
              }
              else
              {
                *v11 = 16 * v22;
              }
              v12 += v13;
            }
            ++v15;
            v17 = v11 + 1;
            if ( (i & 1) == 0 )
            {
              v17 = v11;
            }
            v11 = v17;
          }
          while ( v15 < *(_DWORD *)v9 );
          v6 = a1;
        }
        v4 = a3;
      }
      else
      {
        for ( j = *(_DWORD *)v9 * *(_DWORD *)(v9 + 4); j; --j )
        {
          v11[2] = *(_BYTE *)(v12 + 2);
          v11[1] = *(_BYTE *)(v12 + 1);
          *v11 = *(_BYTE *)v12;
          if ( a2 == 32 )
          {
            v11[3] = 0;
          }
          v12 += v13;
          v11 += a2 >> 3;
        }
      }
      if ( v7 )
      {
        *(_DWORD *)(v6 + 16) |= 0x10u;
      }
    }
    *v4 = v9;
    return 0LL;
  }
  if ( a2 <= *(_DWORD *)(a1 + 8) )
  {
    v7 = 1;
    v9 = *a3;
    *(_DWORD *)v9 = *(_DWORD *)a1;
    *(_DWORD *)(v9 + 4) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(v9 + 8) = a2;
    *(_DWORD *)(v9 + 16) = 0;
    *(_DWORD *)(v9 + 12) = *(_DWORD *)(a1 + 12);
    *(_QWORD *)(v9 + 24) = *(_QWORD *)(a1 + 24);
    goto LABEL_4;
  }
  return 3221225485LL;
}
