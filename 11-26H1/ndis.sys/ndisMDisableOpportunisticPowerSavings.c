/*
 * XREFs of ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 * Callers:
 *     ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?Acquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?TryAcquire@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAA_NW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisMDisableOpportunisticPowerSavings(struct _NDIS_MINIPORT_BLOCK *a1, bool *a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rcx
  bool v6; // zf

  *a2 = 0;
  ndisCancelMediaDisconnectTimer(a1);
  IsEnabledDeviceUsageNoInline = Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline();
  SelectiveSuspend = a1->SelectiveSuspend;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !SelectiveSuspend )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( SelectiveSuspend )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
    {
LABEL_3:
      ndisSelectiveSuspendStop(a1, 8);
      goto LABEL_4;
    }
    ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)a1, 8);
  }
LABEL_4:
  if ( !Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::TryAcquire((__int64)&a1->MiniportOwner, 2) )
  {
    v6 = a1->AoAc == 0LL;
    a1->PmInterruptedByPnp = 1;
    *a2 = 1;
    if ( !v6 )
    {
      ndisAoAcStop(a1, 8, RunAsynchronous);
    }
    if ( !a1->DoNotBlockOnMiniportLock )
    {
      Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Acquire((__int64)&a1->MiniportOwner, 2);
    }
  }
}
