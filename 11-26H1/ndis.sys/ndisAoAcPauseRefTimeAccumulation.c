/*
 * XREFs of ?ndisAoAcPauseRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisCloseTimeInterval@@YAXPEA_K0@Z
 */

void __fastcall ndisAoAcPauseRefTimeAccumulation(KSPIN_LOCK *a1)
{
  KIRQL v2; // bl

  v2 = KeAcquireSpinLockRaiseToDpc(a1);
  ndisCloseTimeInterval(a1 + 105, a1 + 103);
  ndisAoAcPauseRefTimeStats((struct _NDIS_MINIPORT_AOAC *)a1);
  KeReleaseSpinLock(a1, v2);
}
