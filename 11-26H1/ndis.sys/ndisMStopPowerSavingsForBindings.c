/*
 * XREFs of ?ndisMStopPowerSavingsForBindings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisAoAcStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@W4CallRunMode@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisMStopPowerSavingsForBindings(struct _NDIS_FILTER_BLOCK *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  IsEnabledDeviceUsageNoInline = Feature_SSSurpriseRemoval_Fix__private_IsEnabledDeviceUsageNoInline();
  if ( a1[3].PendingOidRequest )
  {
    if ( IsEnabledDeviceUsageNoInline
      && (mem::ReadNoFence<unsigned long,void>((unsigned int *)&a1->HigherFilter) & 0x80u) != 0LL )
    {
      ndisSelectiveSuspendStopWdf(a1, 13);
    }
    else
    {
      ndisSelectiveSuspendStop((struct _NDIS_MINIPORT_BLOCK *)a1, 13);
    }
  }
  if ( a1[3].PendingOidWatchdog.m_ptr )
  {
    ndisAoAcStop((struct _NDIS_MINIPORT_BLOCK *)a1, 13, RunAsynchronous);
  }
}
