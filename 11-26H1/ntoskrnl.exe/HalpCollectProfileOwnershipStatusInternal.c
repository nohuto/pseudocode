/*
 * XREFs of HalpCollectProfileOwnershipStatusInternal
 * Callers:
 *     HalpCollectProfileOwnershipStatus
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpCollectProfileOwnershipStatusInternal(int a1, __int64 a2, char a3, int a4)
{
  __int64 result; // rax
  unsigned int *v7; // r9
  unsigned int *v8; // r8
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  unsigned int i; // ebx
  __int64 v14; // rsi
  int v15; // r9d
  __int64 j; // r10
  __int64 v17; // r9
  __int64 v18; // r11
  int v19; // r10d
  int v20; // r10d

  result = KiProcessorBlock[a4];
  v7 = *(unsigned int **)(result + 88);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v8 = v7 + 6;
        v9 = 0;
        break;
      case 100:
        v8 = v7 + 12;
        goto LABEL_13;
      case 101:
        v8 = v7 + 18;
LABEL_10:
        if ( v7 != (unsigned int *)-48LL )
        {
          v9 = v7[13];
          goto LABEL_14;
        }
LABEL_13:
        v9 = 0;
        goto LABEL_14;
      default:
        v8 = 0LL;
        v9 = 0;
        v10 = a1 - 1;
        if ( v10 )
        {
          v11 = v10 - 99;
          if ( !v11 )
          {
LABEL_14:
            v12 = (_DWORD)v7 + 24;
            if ( v7 != (unsigned int *)-24LL )
            {
              v12 = v7[7];
            }
            v9 += v12;
            break;
          }
          if ( v11 != 1 )
          {
            goto LABEL_23;
          }
          goto LABEL_10;
        }
        break;
    }
    if ( v7 )
    {
      result = v7[1];
    }
    else
    {
      result = 0LL;
    }
    v9 += result;
    goto LABEL_23;
  }
  v8 = *(unsigned int **)(result + 88);
  v9 = 0;
LABEL_23:
  for ( i = 0; i < v8[1]; ++i )
  {
    v14 = *((_QWORD *)v8 + 2);
    v15 = 0;
    for ( j = 0LL; (unsigned int)j <= v8[2]; j = (unsigned int)(j + 1) )
    {
      if ( *(_DWORD *)(v14 + 48 * j + 28) != 3 && ++v15 > i )
      {
        goto LABEL_31;
      }
    }
    j = 0xFFFFFFFFLL;
LABEL_31:
    v17 = 2LL * (v9 + (unsigned int)j);
    if ( a3 )
    {
      result = HalpFullPmuHandle;
      *(_QWORD *)(a2 + 16LL * (v9 + (unsigned int)j) + 16) = HalpFullPmuHandle;
      *(_DWORD *)(a2 + 16LL * (v9 + (unsigned int)j) + 8) = 2;
    }
    else
    {
      v18 = 6 * j;
      v19 = *(_DWORD *)(v14 + 48 * j + 24);
      if ( v19 && (v20 = v19 - 1) != 0 )
      {
        if ( v20 == 1 )
        {
          *(_DWORD *)(a2 + 8 * v17 + 8) = 3;
          result = *((_QWORD *)v8 + 2);
          *(_DWORD *)(a2 + 8 * v17 + 16) = *(_DWORD *)(result + 8 * v18 + 32);
        }
        else
        {
          *(_DWORD *)(a2 + 8 * v17 + 8) = 0;
        }
      }
      else
      {
        *(_DWORD *)(a2 + 8 * v17 + 8) = 1;
        *(_DWORD *)(a2 + 8 * v17 + 16) = *(_DWORD *)(*((_QWORD *)v8 + 2) + 8 * v18 + 36);
        result = *((_QWORD *)v8 + 2);
        *(_DWORD *)(a2 + 8 * v17 + 20) = *(_DWORD *)(result + 8 * v18 + 32);
      }
    }
  }
  return result;
}
