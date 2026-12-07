/*
 * XREFs of SmKmStoreGet
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     SmpKeyedStoreCreate
 *     SmpKeyedStoreDeleteInitiate
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmStoreCompressionStop
 *     SmSwapStore
 * Callees:
 *     <none>
 */

__int64 __fastcall SmKmStoreGet(__int64 a1, __int16 a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax

  v2 = a2 & 0x3FF;
  v3 = *(_QWORD *)(a1 + 8 * (v2 >> 5));
  if ( v3 )
  {
    v4 = v3 + 40 * (v2 & 0x1F);
  }
  else
  {
    v4 = 0LL;
  }
  return *(_QWORD *)v4;
}
