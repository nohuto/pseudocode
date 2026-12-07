/*
 * XREFs of ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callers:
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgpEnableIommuFromReference
 *     SysMmTestEnableIommu
 * Callees:
 *     ??$SmmAcquirePushLockExclusive@$0DC@@@YAXPEAU?$SYSMM_PUSHLOCK@$0DC@@@@Z
 *     ??$SmmReleasePushLockExclusive@$00@@YAXPEAU?$SYSMM_PUSHLOCK@$00@@@Z
 *     ??0SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT@@QEAA@W4SYSMM_IOMMU_ENABLEMENT_REASON@@I@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?SmmTelemetryEnableIommu@@YAXPEBUSYSMM_ADAPTER@@II@Z
 *     McTemplateK0pt_EtwWriteTransfer
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 */

__int64 __fastcall SysMmEnableIommu(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  char v11; // dl
  __int64 v12; // r8
  _DWORD *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]

  v3 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3017;
    return result;
  }
  v5 = 0;
  SmmAcquirePushLockExclusive<50>((unsigned __int64 *)(a1 + 64));
  v8 = *(unsigned int *)(a1 + 96);
  if ( ((unsigned int)v8 & (unsigned int)v3) != 0 && *(_DWORD *)(a1 + 24) == 1 )
  {
    WdLogSingleEntry5(0LL, 484LL, 2LL, a1, v8, v3);
    WdLogGlobalForLineNumber = 3035;
  }
  v9 = WdLogNewEntry5_WdTrace(v8, v6, v7);
  *(_QWORD *)(v9 + 24) = a1;
  *(_QWORD *)(v9 + 32) = v3;
  WdLogGlobalForLineNumber = 3040;
  if ( *(_DWORD *)(a1 + 96) )
  {
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) == 0 )
  {
    WdLogSingleEntry1(3LL, a1);
    WdLogGlobalForLineNumber = 3061;
    v5 = -1073741637;
    goto LABEL_20;
  }
  if ( (_DWORD)v3 == 128 )
  {
    v11 = 0;
  }
  else
  {
    if ( (_DWORD)v3 != 256 )
    {
      v10 = SmmIommuSwitchToTranslation(a1);
      goto LABEL_14;
    }
    v11 = 1;
  }
  v10 = SmmIommuSwitchToGpuVaIoMmu(a1, v11);
LABEL_14:
  v5 = v10;
  if ( v10 >= 0 )
  {
LABEL_15:
    SmmTelemetryEnableIommu((const struct SYSMM_ADAPTER *)a1);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      LODWORD(v14) = v3;
      McTemplateK0pt_EtwWriteTransfer(SysMmControlGuid_Context, &EnableIommu, v12, a1, v14);
    }
    v13 = (_DWORD *)operator new(8, (struct DXGK_LOG *)(a1 + 256), 3u, 0);
    if ( v13 )
    {
      SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT::SYSMM_LOG_ENTRY_IOMMU_ENABLEMENT(v13, v3, *(_DWORD *)(a1 + 96));
    }
    *(_DWORD *)(a1 + 96) |= v3;
  }
LABEL_20:
  SmmReleasePushLockExclusive<1>((unsigned __int64 *)(a1 + 64));
  return v5;
}
