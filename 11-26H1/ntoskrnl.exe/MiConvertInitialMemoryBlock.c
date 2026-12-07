/*
 * XREFs of MiConvertInitialMemoryBlock
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 *     MiMakePartitionMemoryBlock
 * Callees:
 *     ExAllocatePoolMm
 *     MmGetCurrentProcessorColor
 */

char *__fastcall MiConvertInitialMemoryBlock(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  unsigned int i; // r9d
  int CurrentProcessorColor; // eax
  char *result; // rax
  unsigned int v8; // r8d
  unsigned int v9; // edi
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // rdx

  v2 = 1;
  v4 = a1;
  for ( i = 1; i < *(_DWORD *)a2; v2 = a1 )
  {
    a1 = v2 + 1;
    if ( *(_QWORD *)(a2 + 16LL * i + 16) == *(_QWORD *)(a2 + 16LL * (i - 1) + 16)
                                          + *(_QWORD *)(a2 + 16LL * (i - 1) + 24) )
    {
      a1 = v2;
    }
    ++i;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  result = (char *)ExAllocatePoolMm(64LL, 16 * (v2 - 1 + 3LL), 1817013581LL, CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    *((_DWORD *)result + 4) = v2;
    v8 = 0;
    *((_QWORD *)result + 1) = 1LL;
    v9 = 0;
    *(_QWORD *)result = v4;
    *((_QWORD *)result + 3) = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)a2 )
    {
      while ( v8 )
      {
        v10 = v8;
        if ( *(_QWORD *)(a2 + 16LL * v8 + 16) != *(_QWORD *)(a2 + 16LL * (v8 - 1) + 16)
                                               + *(_QWORD *)(a2 + 16LL * (v8 - 1) + 24) )
        {
          goto LABEL_11;
        }
        *(_QWORD *)&result[16 * v9 + 24] += *(_QWORD *)(a2 + 16LL * v8 + 24);
LABEL_12:
        if ( ++v8 >= *(_DWORD *)a2 )
        {
          goto LABEL_13;
        }
      }
      v10 = 0LL;
LABEL_11:
      v11 = 2 * v10;
      v12 = 2LL * v9++;
      *(_QWORD *)&result[8 * v12 + 32] = *(_QWORD *)(a2 + 8 * v11 + 16);
      *(_QWORD *)&result[8 * v12 + 40] = *(_QWORD *)(a2 + 8 * v11 + 24);
      goto LABEL_12;
    }
LABEL_13:
    result += 16;
  }
  return result;
}
