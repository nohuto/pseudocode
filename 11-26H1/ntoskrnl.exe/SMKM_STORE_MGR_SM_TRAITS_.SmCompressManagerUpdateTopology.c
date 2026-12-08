/*
 * XREFs of ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 * Callers:
 *     ?SmCompressManagerRefreshTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 *     MmGetNextNode
 *     PsQueryProcessAvailableCpus
 *     RtlAndAffinityEx
 *     RtlCountSetBitsAffinityEx
 *     RtlOrAffinityEx
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateTopology(__int64 a1)
{
  _KAFFINITY_EX *v1; // rsi
  unsigned int v3; // ebp
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  unsigned int i; // ebx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_KAFFINITY_EX *)(a1 + 48);
  v3 = *(_DWORD *)(*(_QWORD *)a1 + 2124LL);
  memset_0((void *)(a1 + 56), 0, 8LL * *(unsigned __int16 *)(a1 + 48));
  v1->Count = 1;
  PsQueryProcessAvailableCpus(*(PEPROCESS *)(*(_QWORD *)a1 + 2280LL), v1, 0LL, (PULONG64)(a1 + 312));
  *(_DWORD *)(a1 + 592) = 0;
  memset_0((void *)(a1 + 336), 0, 8LL * *(unsigned __int16 *)(a1 + 328));
  v4 = 0;
  *(_WORD *)(a1 + 328) = 1;
  if ( v3 )
  {
    do
    {
      v5 = *(_QWORD *)(a1 + 24) + 272LL * v4;
      KeQueryNodeActiveAffinityEx(v4, (unsigned __int16 *)v5, 0LL);
      RtlAndAffinityEx((unsigned __int16 *)v5, &v1->Count, (struct _KAFFINITY_EX *)v5);
      v6 = RtlCountSetBitsAffinityEx((unsigned __int16 *)v5);
      *(_DWORD *)(v5 + 264) = v6;
      *(_DWORD *)(a1 + 592) += v6;
      RtlOrAffinityEx(
        (struct _KAFFINITY_EX *)(a1 + 328),
        (struct _KAFFINITY_EX *)v5,
        (struct _KAFFINITY_EX *)(a1 + 328));
      ++v4;
    }
    while ( v4 < v3 );
    for ( i = 0; i < v3; ++i )
    {
      v8 = *(_QWORD *)(a1 + 24);
      v9 = v8 + 272LL * i;
      if ( !*(_DWORD *)(v9 + 264) )
      {
        v12 = 0;
        do
        {
          v10 = v8 + 272LL * (unsigned int)MmGetNextNode(i, &v12);
        }
        while ( !*(_DWORD *)(v10 + 264) );
        RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v8 + 272LL * i), *(_WORD *)(v9 + 2), (struct _KAFFINITY_EX *)v10);
        *(_DWORD *)(v9 + 264) = *(_DWORD *)(v11 + 264);
      }
    }
  }
}
