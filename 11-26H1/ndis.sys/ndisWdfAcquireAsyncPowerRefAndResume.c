/*
 * XREFs of ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 * Callees:
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 */

void __fastcall ndisWdfAcquireAsyncPowerRefAndResume(struct _NDIS_FILTER_BLOCK *a1)
{
  __int64 v2; // rdx

  ndisWdfAcquirePowerReferenceHelper(a1, 0, 0);
  ndisWdfSelectiveSuspendResumeOperations((struct _NDIS_MINIPORT_BLOCK *)a1, v2, 1);
}
