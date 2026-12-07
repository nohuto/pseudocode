/*
 * XREFs of ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0EN@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EN@@@@Z
 *     ??$SmmReleasePushLockExclusive@$0EN@@@YAXPEAU?$SYSMM_PUSHLOCK@$0EN@@@@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SmmDomainTypeStateChangeCallback(struct _IOMMU_INTERFACE_STATE_CHANGE *a1, _DWORD *a2)
{
  ULONG *p_AvailableDomainTypes; // rbx

  SmmAcquirePushLockExclusive<77>();
  p_AvailableDomainTypes = &a1->AvailableDomainTypes;
  if ( (a2[25] & 2) == 0 && (*p_AvailableDomainTypes & 2) != 0 )
  {
    if ( (a2[24] & 1) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2797;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pAdapter->Iommu.EnablementBitmask & SYSMM_IOMMU_ENABLEMENT_REASON_DMA_REMAPPING_POLICY) != 0",
        2797LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)SysMmDisableIommu((__int64)a2, 1u) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2805;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(((NTSTATUS)(Status)) >= 0)",
        2805LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  a2[25] = *p_AvailableDomainTypes;
  SmmReleasePushLockExclusive<77>();
}
