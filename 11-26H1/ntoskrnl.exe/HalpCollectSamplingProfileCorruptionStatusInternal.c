/*
 * XREFs of HalpCollectSamplingProfileCorruptionStatusInternal
 * Callers:
 *     HalpCollectSamplingProfileCorruptionStatus
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpCollectSamplingProfileCorruptionStatusInternal(
        __int64 a1,
        int a2,
        int a3,
        _DWORD *a4,
        unsigned int a5)
{
  __int64 v7; // r8
  int v8; // edx
  int v9; // edx
  __int64 result; // rax
  unsigned int i; // r10d
  __int64 v12; // r11
  int v13; // r9d
  __int64 j; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  char v17; // cl

  v7 = *(_QWORD *)(KiProcessorBlock[a3] + 88);
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      v9 = v8 - 99;
      if ( v9 )
      {
        if ( v9 == 1 )
        {
          v7 += 72LL;
        }
        else
        {
          v7 = 0LL;
        }
      }
      else
      {
        v7 += 48LL;
      }
    }
    else
    {
      v7 += 24LL;
    }
  }
  result = *(unsigned int *)(v7 + 4);
  for ( i = 0; i < (unsigned int)result; ++i )
  {
    v12 = (unsigned int)*a4;
    if ( (unsigned int)v12 >= a5 )
    {
      break;
    }
    if ( i < (unsigned int)result )
    {
      v13 = 0;
      for ( j = 0LL; (unsigned int)j <= *(_DWORD *)(v7 + 8); j = (unsigned int)(j + 1) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 16) + 48 * j + 28) != 3 && ++v13 > i )
        {
          goto LABEL_18;
        }
      }
    }
    j = 0xFFFFFFFFLL;
LABEL_18:
    v15 = 6 * j;
    if ( !*(_DWORD *)(*(_QWORD *)(v7 + 16) + 8 * v15 + 24) )
    {
      v16 = 2 * v12;
      *(_BYTE *)(a1 + 8 * v16 + 13) = 1;
      *(_DWORD *)(a1 + 8 * v16 + 8) = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8 * v15 + 36);
      v17 = *(_BYTE *)(*(_QWORD *)(v7 + 16) + 8 * v15 + 40);
      *(_BYTE *)(a1 + 8 * v16 + 12) = v17;
      if ( v17 )
      {
        *(_QWORD *)(a1 + 16 * v12) = *(_QWORD *)(*(_QWORD *)(v7 + 16) + 8 * v15 + 8);
      }
      else
      {
        *(_QWORD *)(a1 + 16 * v12) = 0LL;
      }
      *a4 = v12 + 1;
    }
    result = *(unsigned int *)(v7 + 4);
  }
  return result;
}
