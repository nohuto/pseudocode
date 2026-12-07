/*
 * XREFs of SmKmStoreDereference
 * Callers:
 *     ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStoreRequest@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@KPEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     SmEtwEnableCallback
 *     SmGetStoreOwnerProcessId
 *     SmPageWrite
 *     SmPartitionCleanup
 *     SmpKeyedStoreCreate
 *     SmpKeyedStoreDeleteInitiate
 *     SmProcessCompressionInfoRequest
 *     SmProcessCreateRequest
 *     SmProcessListRequestExtended
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall SmKmStoreDereference(__int64 a1, __int16 a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  _EX_RUNDOWN_REF *v4; // rcx

  v2 = a2 & 0x3FF;
  v3 = *(_QWORD *)(a1 + 8 * (v2 >> 5));
  if ( v3 )
  {
    v4 = (_EX_RUNDOWN_REF *)(v3 + 40 * (v2 & 0x1F));
  }
  else
  {
    v4 = 0LL;
  }
  ExReleaseRundownProtection_0(v4 + 1);
}
