/*
 * XREFs of SmGetIdealProcessorFromNumaNode
 * Callers:
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 * Callees:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 */

__int64 __fastcall SmGetIdealProcessorFromNumaNode(__int64 a1, unsigned int a2)
{
  return SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(a1 + 1104, a2, 0);
}
