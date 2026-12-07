/*
 * XREFs of ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams(_EX_RUNDOWN_REF **P)
{
  ExReleaseRundownProtection_0(*P + 18);
  ExFreePoolWithTag(P, 0);
}
