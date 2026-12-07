/*
 * XREFs of ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(__int64 a1, _DWORD *a2, __int64 a3)
{
  if ( (*a2 & 7) == 1 )
  {
    if ( *(_QWORD *)(a1 + 1816) == a3 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1704), 1, (__int64)a2) )
    {
      if ( !*(_BYTE *)(a1 + 1798) )
      {
        _InterlockedExchange64((volatile __int64 *)(a1 + 1816), 0LL);
        KeSetEvent((PRKEVENT)(a1 + 1712), 0, 0);
      }
      return;
    }
LABEL_3:
    ExFreePoolWithTag(a2, 0);
    return;
  }
  if ( (*a2 & 7) != 2
    || *(_QWORD *)(a1 + 1936) != a3
    || !(unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1824), 1, (__int64)a2) )
  {
    goto LABEL_3;
  }
  if ( !*(_BYTE *)(a1 + 1918) )
  {
    _InterlockedExchange64((volatile __int64 *)(a1 + 1936), 0LL);
    KeSetEvent((PRKEVENT)(a1 + 1832), 0, 0);
  }
}
