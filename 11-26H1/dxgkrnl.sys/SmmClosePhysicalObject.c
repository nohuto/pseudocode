/*
 * XREFs of SmmClosePhysicalObject
 * Callers:
 *     ?SysMmClosePhysicalObject@@YAXPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmClosePhysicalObjectByAdapter@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     DxgkClosePhysicalMemoryObjectCB
 *     DxgkDestroyPhysicalMemoryObjectCB
 * Callees:
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 *     SmmRemoveObjectFromAdapter
 */

void __fastcall SmmClosePhysicalObject(struct SYSMM_ADAPTER_OBJECT *a1, __int64 a2, __int64 a3)
{
  struct SYSMM_PHYSICAL_OBJECT *v3; // rsi
  __int64 v4; // rdi
  KIRQL CurrentIrql; // bp
  int v7; // eax
  unsigned __int64 LogicalAddress; // rax

  v3 = (struct SYSMM_ADAPTER_OBJECT *)((char *)a1 - 64);
  v4 = *((_QWORD *)a1 + 2);
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(
      SysMmControlGuid_Context,
      (const EVENT_DESCRIPTOR *)"\b",
      a3,
      v4,
      (char *)a1 - 64,
      a1);
  }
  if ( (dword_14016B780 & 0x20) != 0 && **((_QWORD **)a1 - 5) != *((_QWORD *)a1 - 5) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 154;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&pPhysicalObject->Debug->AdlListHead)",
      154LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
  }
  else
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 80), 0);
  }
  SmmRemoveObjectFromAdapter(v4, a1);
  if ( !*(_DWORD *)(v4 + 104) )
  {
    SmmUnmapObjectFromIommu(v3, a1, (struct SYSMM_IOMMU *)(v4 + 64));
  }
  if ( CurrentIrql >= 2u )
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)(v4 + 80), 0);
  }
  v7 = *(_DWORD *)(v4 + 92);
  if ( (v7 & 4) != 0 )
  {
    if ( *((_BYTE *)a1 + 36) )
    {
      LogicalAddress = SmmGetLogicalAddress(*((const struct SYSMM_LOGICAL_BLOCK **)a1 + 3));
      (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(v4 + 328))(v4, LogicalAddress, *(_QWORD *)(v4 + 336));
      *((_BYTE *)a1 + 36) = 0;
    }
    if ( *((_BYTE *)a1 + 37) )
    {
      SmmFreeLogicalAddress(*(struct SYSMM_LOGICAL_ALLOCATOR **)(v4 + 352), *((struct SYSMM_LOGICAL_BLOCK **)a1 + 3));
      *((_BYTE *)a1 + 37) = 0;
    }
  }
  else if ( (v7 & 1) != 0 && (((unsigned int)dword_14016B780 >> 3) & 3) == 0 )
  {
    SmmFreeLogicalAddress(*(struct SYSMM_LOGICAL_ALLOCATOR **)(v4 + 352), *((struct SYSMM_LOGICAL_BLOCK **)a1 + 3));
  }
  SysMmUnreferencePhysicalObject(v3);
}
