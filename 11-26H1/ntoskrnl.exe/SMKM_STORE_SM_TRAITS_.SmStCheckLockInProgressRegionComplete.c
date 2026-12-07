/*
 * XREFs of ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 * Callers:
 *     ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 * Callees:
 *     SmKmStoreHelperCheckWaitCommand
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStCheckLockInProgressRegionComplete(__int64 a1, __int64 a2, int a3)
{
  if ( *(_QWORD *)(a1 + 3048) != a2 )
  {
    return 1LL;
  }
  if ( SmKmStoreHelperCheckWaitCommand(a1 + 2808, a3) == STATUS_CANCELLED )
  {
    *(_QWORD *)(a1 + 3048) = 0LL;
    return 1LL;
  }
  return 0LL;
}
