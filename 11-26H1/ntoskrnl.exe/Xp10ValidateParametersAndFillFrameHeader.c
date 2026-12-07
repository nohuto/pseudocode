/*
 * XREFs of Xp10ValidateParametersAndFillFrameHeader
 * Callers:
 *     Xp10CompressBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall Xp10ValidateParametersAndFillFrameHeader(__int16 *a1, __int64 a2)
{
  __int16 v2; // ax
  __int16 v4; // r10
  char v5; // r8
  __int16 v6; // cx
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  __int16 v14; // r8
  unsigned int v15; // eax

  v2 = 0;
  *(_WORD *)(a2 + 4) = 0;
  v4 = *a1;
  v5 = *a1;
  *(_DWORD *)a2 = -1069947632;
  v6 = 12;
  v7 = (v5 & 0x1F) - 12;
  if ( !v7 )
  {
    v6 = 8;
    goto LABEL_17;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v14 = 1;
    *(_WORD *)(a2 + 4) = 1;
    v6 = 9;
    goto LABEL_18;
  }
  v2 = 2;
  v9 = v8 - 1;
  if ( !v9 )
  {
    *(_WORD *)(a2 + 4) = 2;
    v6 = 10;
LABEL_17:
    v14 = v2;
    goto LABEL_18;
  }
  v10 = v9 - 2;
  if ( v10 )
  {
    v11 = v10 - 2;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( v13 )
        {
          if ( v13 != 2 )
          {
            return 3221225485LL;
          }
          *(_WORD *)(a2 + 4) = 7;
          v6 = 15;
          v14 = 7;
        }
        else
        {
          v14 = 6;
          *(_WORD *)(a2 + 4) = 6;
          v6 = 14;
        }
      }
      else
      {
        v14 = 5;
        *(_WORD *)(a2 + 4) = 5;
        v6 = 13;
      }
    }
    else
    {
      *(_WORD *)(a2 + 4) = 4;
      v14 = 4;
    }
  }
  else
  {
    *(_WORD *)(a2 + 4) = 3;
    v14 = 3;
    v6 = 11;
  }
LABEL_18:
  if ( (unsigned __int8)v4 >> 5 == 3 )
  {
    v6 = v14;
    goto LABEL_22;
  }
  if ( (unsigned __int8)v4 >> 5 != 4 )
  {
    return 3221225485LL;
  }
LABEL_22:
  v15 = *((_DWORD *)a1 + 1);
  *(_WORD *)(a2 + 4) = v6;
  if ( v15 >= 4 )
  {
    return 3221225485LL;
  }
  if ( v15 )
  {
    return 3221225474LL;
  }
  *(_WORD *)(a2 + 4) = v6 | (16 * (a1[2] & 3)) | v4 & 0x4000;
  return 0LL;
}
