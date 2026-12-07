/*
 * XREFs of SmmMapExistingMemoryToDomain
 * Callers:
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 *     ?SmmMapObjectToIommu@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     SmmMapContiguousRangeToIommu
 *     SmmUnmapContiguousRangeFromIommu
 */

__int64 __fastcall SmmMapExistingMemoryToDomain(__int64 a1)
{
  struct SYSMM_ADAPTER_OBJECT **v1; // r14
  struct SYSMM_IOMMU *v2; // r12
  struct SYSMM_ADAPTER_OBJECT *v3; // rdi
  KIRQL v5; // r13
  unsigned int v6; // r15d
  __int64 v7; // rsi
  int v8; // eax
  struct SYSMM_ADAPTER_OBJECT *i; // rbx
  KIRQL v10; // al
  __int64 j; // rbx
  __int64 LogicalAddress; // rax
  __int64 v14; // r9
  char v15; // [rsp+A0h] [rbp+8h]

  v1 = (struct SYSMM_ADAPTER_OBJECT **)(a1 + 40);
  v2 = (struct SYSMM_IOMMU *)(a1 + 64);
  v3 = *(struct SYSMM_ADAPTER_OBJECT **)(a1 + 40);
  v5 = 0;
  v6 = 0;
  v15 = 0;
  if ( *(_DWORD *)(a1 + 28) )
  {
    while ( 1 )
    {
      LODWORD(v7) = SmmMapHardwareReservedRangeToIommu(
                      (const struct SYSMM_LOGICAL_BLOCK **)(*(_QWORD *)(a1 + 368) + 24LL * v6),
                      v2);
      if ( (int)v7 < 0 )
      {
        break;
      }
      if ( ++v6 >= *(_DWORD *)(a1 + 28) )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( !(unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline()
      || !qword_14016B798
      || (dword_14016B7A8 & 1) == 0 )
    {
      goto LABEL_12;
    }
    if ( !qword_14016B7A0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1758;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"SmmGlobal.Config.ReservedTestRangeSize != 0ULL",
        1758LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v8 = SmmMapContiguousRangeToIommu((__int64)v2, qword_14016B798, qword_14016B798 >> 12, qword_14016B7A0, 0, 10, a1);
    v7 = v8;
    if ( v8 >= 0 )
    {
LABEL_12:
      v10 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 32));
      v3 = *v1;
      v5 = v10;
      v15 = 1;
      while ( v3 != (struct SYSMM_ADAPTER_OBJECT *)v1 )
      {
        LODWORD(v7) = SmmMapObjectToIommu((struct SYSMM_ADAPTER_OBJECT *)((char *)v3 - 64), v3, v2);
        if ( (int)v7 < 0 )
        {
          goto LABEL_11;
        }
        v3 = *(struct SYSMM_ADAPTER_OBJECT **)v3;
      }
      LODWORD(v7) = 0;
      goto LABEL_17;
    }
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 1773;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to map registry reserved IOVA range to IOMMU domain. Status=0x%.8x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_11:
  for ( i = *v1; i != v3; i = *(struct SYSMM_ADAPTER_OBJECT **)i )
  {
    SmmUnmapObjectFromIommu((struct SYSMM_ADAPTER_OBJECT *)((char *)i - 64), i, v2);
  }
  for ( j = 0LL; (unsigned int)j < v6; j = (unsigned int)(j + 1) )
  {
    LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(*(_QWORD *)(a1 + 368) + 24 * j + 16));
    SmmUnmapContiguousRangeFromIommu(
      (__int64)v2,
      LogicalAddress,
      *(__int64 *)v14 >> 12,
      *(_QWORD *)(v14 + 8),
      0,
      1,
      v14);
  }
  WdLogSingleEntry2(3LL, a1, (int)v7);
  WdLogGlobalForLineNumber = 1830;
  if ( v15 )
  {
LABEL_17:
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 32), v5);
  }
  return (unsigned int)v7;
}
