/*
 * XREFs of SmmIommuSwitchToGpuVaIoMmu
 * Callers:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     SmmAssignDomain
 *     SmmIommuCreateDomain
 *     SmmIommuDeleteDomain
 *     SmmMapExistingMemoryToDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToGpuVaIoMmu(__int64 a1, char a2)
{
  struct _IOMMU_DMA_DOMAIN *v2; // rbp
  char v4; // si
  int Domain; // eax
  int v6; // edi
  const wchar_t *v7; // r9
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112);
  v9 = 0LL;
  v4 = 0;
  Domain = SmmIommuCreateDomain(a2 ^ 1u, (__int64)&v9);
  v6 = Domain;
  if ( Domain < 0 )
  {
    WdLogSingleEntry2(2LL, a1, Domain);
    v7 = L"Failed to create IOMMU domain. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
    WdLogGlobalForLineNumber = 2563;
LABEL_11:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, a1, v6, 0LL, 0LL, 0LL);
    if ( v4 )
    {
      if ( !*(_QWORD *)(a1 + 336) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2613;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->Iommu.CallbackContext != nullptr",
          2613LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 296))(a1, *(_QWORD *)(a1 + 336));
    }
    goto LABEL_15;
  }
  SmmAssignDomain(a1, v9, 0);
  v6 = SmmMapExistingMemoryToDomain(a1);
  if ( v6 >= 0 )
  {
    if ( !*(_QWORD *)(a1 + 336) )
    {
LABEL_6:
      if ( (dword_14016B7B0 & 1) != 0 )
      {
        WdLogSingleEntry1(2LL, a1);
        WdLogGlobalForLineNumber = 2594;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Verifier fault: Fail to attach to Pasid domain. SysMmAdapter=0x%.16I64x",
          a1,
          0LL,
          0LL,
          0LL,
          0LL);
        v6 = -1073741823;
      }
      else
      {
        v6 = SmmSwapDomains(a1, *(struct _IOMMU_DMA_DOMAIN **)(a1 + 112), v2);
        if ( v6 >= 0 )
        {
          return (unsigned int)v6;
        }
      }
      WdLogSingleEntry2(2LL, a1, v6);
      v7 = L"Failed to swap/attach IOMMU domains. SysMmAdapter=0x%.16I64x, Status=0x%.8x";
      WdLogGlobalForLineNumber = 2604;
      goto LABEL_11;
    }
    v6 = (*(__int64 (__fastcall **)(__int64))(a1 + 288))(a1);
    if ( v6 >= 0 )
    {
      v4 = 1;
      goto LABEL_6;
    }
  }
LABEL_15:
  if ( v9 )
  {
    SmmAssignDomain(a1, (__int64)v2, 1);
    SmmIommuDeleteDomain(v9);
  }
  return (unsigned int)v6;
}
