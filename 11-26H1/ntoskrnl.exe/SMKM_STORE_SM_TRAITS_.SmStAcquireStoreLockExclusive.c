/*
 * XREFs of ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     KeDelayExecutionThread
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v5; // eax
  int v6; // edi
  int v7; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 2469) & 4) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 3064);
    v6 = 20;
    Interval.QuadPart = -150000LL;
    while ( v5 && v6 && *(_BYTE *)(a1 + 2470) >= 3u )
    {
      KeDelayExecutionThread(0, 0, &Interval);
      v5 = *(_DWORD *)(a1 + 3064);
      --v6;
    }
    v7 = StLockAcquireExclusive((struct VLOCK *)(a1 + 2472), a2, a3, a4);
    ++*(_QWORD *)(a1 + 2488);
    *(_DWORD *)(a1 + 2480) = v7;
  }
}
