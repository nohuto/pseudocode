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
  int v2; // edi
  unsigned int i; // r9d
  int v6; // ecx
  int CurrentProcessorColor; // eax
  char *result; // rax
  unsigned int v9; // r8d
  unsigned int v10; // edi
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // rdx

  v2 = 1;
  for ( i = 1; i < *(_DWORD *)a2; v2 = v6 )
  {
    v6 = v2 + 1;
    if ( *(_QWORD *)(a2 + 16LL * i + 16) == *(_QWORD *)(a2 + 16LL * (i - 1) + 16)
                                          + *(_QWORD *)(a2 + 16LL * (i - 1) + 24) )
    {
      v6 = v2;
    }
    ++i;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  result = (char *)ExAllocatePoolMm(
                     64LL,
                     16 * ((unsigned int)(v2 - 1) + 3LL),
                     1817013581LL,
                     CurrentProcessorColor | 0x80000000);
  if ( result )
  {
    *((_DWORD *)result + 4) = v2;
    v9 = 0;
    *((_QWORD *)result + 1) = 1LL;
    v10 = 0;
    *(_QWORD *)result = a1;
    *((_QWORD *)result + 3) = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)a2 )
    {
      while ( v9 )
      {
        v11 = v9;
        if ( *(_QWORD *)(a2 + 16LL * v9 + 16) != *(_QWORD *)(a2 + 16LL * (v9 - 1) + 16)
                                               + *(_QWORD *)(a2 + 16LL * (v9 - 1) + 24) )
        {
          goto LABEL_11;
        }
        *(_QWORD *)&result[16 * v10 + 24] += *(_QWORD *)(a2 + 16LL * v9 + 24);
LABEL_12:
        if ( ++v9 >= *(_DWORD *)a2 )
        {
          goto LABEL_13;
        }
      }
      v11 = 0LL;
LABEL_11:
      v12 = 2 * v11;
      v13 = 2LL * v10++;
      *(_QWORD *)&result[8 * v13 + 32] = *(_QWORD *)(a2 + 8 * v12 + 16);
      *(_QWORD *)&result[8 * v13 + 40] = *(_QWORD *)(a2 + 8 * v12 + 24);
      goto LABEL_12;
    }
LABEL_13:
    result += 16;
  }
  return result;
}
