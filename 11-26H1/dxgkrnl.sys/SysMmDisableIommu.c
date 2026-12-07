/*
 * XREFs of ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?SmmDomainTypeStateChangeCallback@@YAXPEAU_IOMMU_INTERFACE_STATE_CHANGE@@PEAX@Z
 *     DxgpDisableIommuFromReference
 *     SysMmTestDisableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DC@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ??0SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT@@QEAA@W4SYSMM_IOMMU_ENABLEMENT_REASON@@I@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmTelemetryDisableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall SysMmDisableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  _DWORD *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3112;
  }
  else
  {
    v5 = 0;
    SmmAcquirePushLockExclusive<50>((unsigned __int64 *)(a1 + 64));
    v8 = *(unsigned int *)(a1 + 96);
    if ( ((unsigned int)v8 & (unsigned int)v3) == 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 3LL, a1, v8, v3);
      WdLogGlobalForLineNumber = 3128;
    }
    v9 = WdLogNewEntry5_WdTrace(v8, v6, v7);
    *(_QWORD *)(v9 + 24) = a1;
    *(_QWORD *)(v9 + 32) = v3;
    WdLogGlobalForLineNumber = 3133;
    if ( *(_DWORD *)(a1 + 96) != (_DWORD)v3
      || (v5 = SmmIommuSwitchToPassthrough((struct _IOMMU_DMA_DOMAIN **)a1), v5 >= 0) )
    {
      SmmTelemetryDisableIommu((const struct SYSMM_ADAPTER *)a1);
      if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
      {
        LODWORD(v12) = v3;
        McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, &DisableIommu, v10, a1, v12);
      }
      v11 = (_DWORD *)operator new(8, (struct DXGK_LOG *)(a1 + 256), 4u, 0);
      if ( v11 )
      {
        SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT::SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT(v11, v3, *(_DWORD *)(a1 + 96));
      }
      *(_DWORD *)(a1 + 96) &= ~(_DWORD)v3;
    }
    SmmReleasePushLockExclusive<1>((unsigned __int64 *)(a1 + 64));
    return (unsigned int)v5;
  }
  return result;
}
