/*
 * XREFs of MiReturnMdlExcess
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memmove
 *     MiFreePagesFromMdl
 *     MiInitializeMdlBatchPages
 *     MiReturnMdlCharges
 */

void __fastcall MiReturnMdlExcess(__int64 a1)
{
  unsigned int *v1; // rbp
  int v3; // eax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r14
  int v6; // edi
  int v7; // edi
  int v8; // eax
  _WORD *PoolMm; // rax
  _WORD *v10; // rdi

  v1 = *(unsigned int **)(a1 + 64);
  v3 = *(_DWORD *)(a1 + 148);
  v4 = *(_QWORD *)(a1 + 48) * ((unsigned __int64)v1[10] >> 12);
  v5 = *(_QWORD *)(a1 + 32) - v4;
  v6 = (v3 & 8) != 0;
  if ( (v3 & 0x10) != 0 )
  {
    v6 = ((v3 & 8) != 0) + 2;
  }
  v7 = v6 | 8;
  if ( (*(_DWORD *)(a1 + 56) & 0xC00) == 0 )
  {
    MiReturnMdlCharges(*(_QWORD *)a1, v5, v7);
  }
  if ( !v4 )
  {
    goto LABEL_10;
  }
  v8 = *(_DWORD *)(a1 + 56);
  if ( (v8 & 4) != 0 )
  {
    if ( (v8 & 0x40) == 0 )
    {
      MiInitializeMdlBatchPages(a1);
    }
    MiFreePagesFromMdl((ULONG_PTR)v1, 0, v7, 0LL);
LABEL_10:
    if ( (*(_DWORD *)(a1 + 148) & 1) == 0 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    return;
  }
  if ( (*(_DWORD *)(a1 + 148) & 1) == 0 && *(_QWORD *)(a1 + 48) == 1LL && v5 > 0x800 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               8 * v4 + 48,
               1768189261LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v10 = PoolMm;
    if ( PoolMm )
    {
      *(_QWORD *)PoolMm = 0LL;
      PoolMm[4] = 8 * (v4 + 6);
      PoolMm[5] = 0;
      *((_QWORD *)PoolMm + 4) = 0LL;
      *((_DWORD *)PoolMm + 11) = 0;
      *((_DWORD *)PoolMm + 10) = (_DWORD)v4 << 12;
      memmove(PoolMm + 24, (const void *)(*(_QWORD *)(a1 + 64) + 48LL), 8 * v4);
      v10[5] = *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL);
      ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
      *(_QWORD *)(a1 + 64) = v10;
    }
  }
}
