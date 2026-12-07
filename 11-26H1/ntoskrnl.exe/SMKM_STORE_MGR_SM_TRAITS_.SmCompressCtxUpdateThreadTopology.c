/*
 * XREFs of ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 * Callers:
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressManagerRefreshTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     KeSetIdealProcessorThreadEx
 *     KeSetUserAffinityThread
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdateThreadTopology(__int64 a1, struct _KTHREAD *a2)
{
  __int64 v2; // rbx
  volatile unsigned int IdealProcessor; // eax

  v2 = *(_QWORD *)(a1 + 8);
  KeSetUserAffinityThread((__int64)a2, (struct _KAFFINITY_EX *)(v2 + 328));
  IdealProcessor = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(v2, *(_DWORD *)(a1 + 168), 1);
  return KeSetIdealProcessorThreadEx(a2, IdealProcessor, 0LL);
}
