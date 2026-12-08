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
  __int64 v6; // rbx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edx
  _QWORD *i; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // rax
  PVOID v14; // rcx
  __int64 v15; // rax
  PVOID P[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]

  v18 = 0LL;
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
  v6 = 8 * ((unsigned int)v18 + 2LL * (unsigned int)(v18 - 1)) + 48;
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(64LL, v6, 1817013581LL, CurrentProcessorColor | 0x80000000);
  if ( PoolMm )
  {
    PoolMm[1] = 1LL;
    v5 = (char *)(PoolMm + 2);
    *PoolMm = a1;
    v9 = PoolMm + 4;
    v10 = v18;
    *((_DWORD *)PoolMm + 4) = v18;
    PoolMm[3] = *(_QWORD *)(a2 + 8);
    for ( i = &PoolMm[2 * v10 + 4]; ; ++i )
    {
      v12 = P[0];
      if ( P[0] == P )
      {
        goto LABEL_10;
      }
      if ( *((PVOID **)P[0] + 1) != P )
      {
        break;
      }
      v13 = *(_QWORD *)P[0];
      if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
      {
        break;
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v13 + 8) = P;
      *v9 = v12[2];
      v9[1] = v12[3];
      v9 += 2;
      *i = v12[4];
      ExFreePoolWithTag(v12, 0);
    }
LABEL_14:
    __fastfail(3u);
  }
LABEL_10:
  while ( 1 )
  {
    v14 = P[0];
    if ( P[0] == P )
    {
      return v5;
    }
    if ( *((PVOID **)P[0] + 1) != P )
    {
      goto LABEL_14;
    }
    v15 = *(_QWORD *)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_14;
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v15 + 8) = P;
    ExFreePoolWithTag(v14, 0);
  }
}
