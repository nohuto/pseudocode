/*
 * XREFs of MiBuildMappedCluster
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     memset_0
 *     MiBuildMappedClusterComputeBounds
 *     MiBuildMappedClusterFillMdl
 *     MiBuildMappedClusterInitialize
 *     MiMapPageInHyperSpaceWorker
 */

__int64 __fastcall MiBuildMappedCluster(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13[3]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int8 v14[8]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+50h] [rbp+7h]
  __int64 v17; // [rsp+68h] [rbp+1Fh]
  unsigned __int64 v18; // [rsp+70h] [rbp+27h]

  memset_0(v13, 0, 0x60uLL);
  MiBuildMappedClusterInitialize(v13, a1, a2, a3);
  MiBuildMappedClusterComputeBounds((__int64)v13);
  v6 = v13[1];
  MiBuildMappedClusterFillMdl(v13, v7, v8);
  if ( !*(_DWORD *)(v6 + 40) )
  {
    v17 = v16;
    if ( v18 > v16 + 120 )
    {
      v18 = v16 + 120;
    }
    v13[2] = MiMapPageInHyperSpaceWorker(v15, v14, 0x80000000);
    MiBuildMappedClusterFillMdl(v13, v11, v12);
  }
  result = v6;
  v10 = *(unsigned int *)(v6 + 40) + 4095LL;
  *(_QWORD *)v6 = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_WORD *)(v6 + 8) = 8 * (v10 >> 12) + 48;
  *(_DWORD *)(v6 + 44) = 0;
  *(_WORD *)(v6 + 10) = 2;
  return result;
}
