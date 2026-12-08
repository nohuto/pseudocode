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
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  __int64 v9[3]; // [rsp+20h] [rbp-29h] BYREF
  unsigned __int8 v10[8]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  unsigned __int64 v14; // [rsp+70h] [rbp+27h]

  memset_0(v9, 0, 0x60uLL);
  MiBuildMappedClusterInitialize(v9, a1, a2, a3);
  MiBuildMappedClusterComputeBounds((__int64)v9);
  v6 = v9[1];
  MiBuildMappedClusterFillMdl(v9);
  if ( !*(_DWORD *)(v6 + 40) )
  {
    v13 = v12;
    if ( v14 > v12 + 120 )
    {
      v14 = v12 + 120;
    }
    v9[2] = MiMapPageInHyperSpaceWorker(v11, v10, 0x80000000);
    MiBuildMappedClusterFillMdl(v9);
  }
  result = v6;
  v8 = *(unsigned int *)(v6 + 40) + 4095LL;
  *(_QWORD *)v6 = 0LL;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_WORD *)(v6 + 8) = 8 * (v8 >> 12) + 48;
  *(_DWORD *)(v6 + 44) = 0;
  *(_WORD *)(v6 + 10) = 2;
  return result;
}
