/*
 * XREFs of MiBuildMappedClusterComputeBounds
 * Callers:
 *     MiBuildMappedCluster
 * Callees:
 *     ExAllocatePoolMm
 *     MiMapPageInHyperSpaceWorker
 *     MiPteContentsOkToMappedWrite
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiBuildMappedClusterComputeBounds(__int64 a1)
{
  unsigned __int8 *v2; // rsi
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // r10
  unsigned __int64 v7; // r10
  __int16 v8; // r11
  unsigned __int64 v9; // r9
  __int64 *v10; // r10
  __int64 v11; // r10
  __int64 v12; // rdi
  __int64 result; // rax
  PVOID PoolMm; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx

  v2 = (unsigned __int8 *)(a1 + 24);
  v3 = *(_QWORD *)(48LL * *(_QWORD *)(a1 + 40) - 0x220000000000LL + 40) & 0xFFFFFFFFFFLL;
  *(_QWORD *)(a1 + 32) = v3;
  v4 = MiMapPageInHyperSpaceWorker(v3, v2, 0x80000000);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 48) & 0xFFFLL;
  *(_QWORD *)(a1 + 16) = v4;
  v7 = v4 + v6;
  v8 = **(_WORD **)a1;
  while ( v5 > *(_QWORD *)(a1 + 56) && MiPteContentsOkToMappedWrite(*(_QWORD *)(v7 - 8), v8) )
  {
    v5 -= 8LL;
  }
  *(_QWORD *)(a1 + 72) = v5;
  v9 = *(_QWORD *)(a1 + 48) + 8LL;
  v10 = (__int64 *)(*(_QWORD *)(a1 + 16) + ((*(_DWORD *)(a1 + 48) + 8) & 0xFFFLL));
  while ( v9 < *(_QWORD *)(a1 + 64) && MiPteContentsOkToMappedWrite(*v10, v8) )
  {
    v10 = (__int64 *)(v11 + 8);
    v9 += 8LL;
  }
  *(_QWORD *)(a1 + 80) = v9 - 8;
  v12 = (__int64)(v9 - 8 - *(_QWORD *)(a1 + 72)) >> 3;
  if ( (unsigned __int64)(v12 + 1) > 0x10 )
  {
    MiUnmapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 16), *v2, 0x80000000);
    *(_QWORD *)(a1 + 16) = 0LL;
    PoolMm = ExAllocatePoolMm(
               64LL,
               8 * v12 + 56,
               1700228429LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( PoolMm )
    {
      *(_QWORD *)(a1 + 8) = PoolMm;
    }
    else
    {
      v15 = *(_QWORD *)(a1 + 72);
      v16 = *(_QWORD *)(a1 + 48);
      if ( v15 + 128 <= v16 )
      {
        v15 = v16 - 120;
        *(_QWORD *)(a1 + 72) = v16 - 120;
      }
      v17 = v15 + 120;
      if ( *(_QWORD *)(a1 + 80) > v17 )
      {
        *(_QWORD *)(a1 + 80) = v17;
      }
    }
    *(_QWORD *)(a1 + 16) = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 32), v2, 0x80000000);
  }
  result = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(result + 40) = 0;
  return result;
}
