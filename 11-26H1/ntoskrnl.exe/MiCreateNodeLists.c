/*
 * XREFs of MiCreateNodeLists
 * Callers:
 *     MiInitializePhysicalMemoryBlocks
 *     MiMakePartitionMemoryBlock
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiDescribePageRun
 *     MmGetCurrentProcessorColor
 */

char *__fastcall MiCreateNodeLists(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // edx
  _QWORD *i; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  PVOID v15; // rcx
  __int64 v16; // rax
  PVOID P[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+30h] [rbp-10h]

  v19 = 0LL;
  P[1] = P;
  v2 = 0;
  P[0] = P;
  v5 = 0LL;
  do
  {
    if ( (int)MiDescribePageRun((__int64)P, *(_QWORD *)(a2 + 16LL * v2 + 16), *(_QWORD *)(a2 + 16LL * v2 + 24)) < 0 )
    {
      goto LABEL_10;
    }
    ++v2;
  }
  while ( v2 != *(_DWORD *)a2 );
  v6 = (unsigned int)v19 + 2LL * (unsigned int)(v19 - 1);
  v7 = 8 * v6 + 48;
  CurrentProcessorColor = MmGetCurrentProcessorColor(v6);
  PoolMm = ExAllocatePoolMm(64LL, v7, 1817013581LL, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    PoolMm[1] = 1LL;
    v5 = (char *)(PoolMm + 2);
    *PoolMm = a1;
    v10 = PoolMm + 4;
    v11 = v19;
    *((_DWORD *)PoolMm + 4) = v19;
    PoolMm[3] = *(_QWORD *)(a2 + 8);
    for ( i = &PoolMm[2 * v11 + 4]; ; ++i )
    {
      v13 = P[0];
      if ( P[0] == P )
      {
        goto LABEL_10;
      }
      if ( *((PVOID **)P[0] + 1) != P )
      {
        break;
      }
      v14 = *(_QWORD *)P[0];
      if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
      {
        break;
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v14 + 8) = P;
      *v10 = v13[2];
      v10[1] = v13[3];
      v10 += 2;
      *i = v13[4];
      ExFreePoolWithTag(v13, 0);
    }
LABEL_14:
    __fastfail(3u);
  }
LABEL_10:
  while ( 1 )
  {
    v15 = P[0];
    if ( P[0] == P )
    {
      return v5;
    }
    if ( *((PVOID **)P[0] + 1) != P )
    {
      goto LABEL_14;
    }
    v16 = *(_QWORD *)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_14;
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v16 + 8) = P;
    ExFreePoolWithTag(v15, 0);
  }
}
