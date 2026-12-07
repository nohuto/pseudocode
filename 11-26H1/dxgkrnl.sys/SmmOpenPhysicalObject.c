/*
 * XREFs of ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     ?SysMmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DxgkOpenPhysicalMemoryObjectCB
 *     SmmCreatePhysicalObject
 *     SmmCreatePhysicalObjectForMdl
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapObjectToIommu@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppp_EtwWriteTransfer
 *     SmmAddObjectToAdapter
 */

__int64 __fastcall SmmOpenPhysicalObject(struct SYSMM_PHYSICAL_OBJECT *a1, struct SYSMM_ADAPTER *a2)
{
  int v4; // eax
  int LogicalAddressAt; // ebx
  char v6; // r15
  KIRQL CurrentIrql; // r12
  __int64 v8; // r8
  __int64 (__fastcall *v10)(struct SYSMM_ADAPTER *, unsigned __int64, unsigned __int64 *, __int64); // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  struct SYSMM_LOGICAL_BLOCK *v14; // rdx
  unsigned __int64 v15; // rdx
  int LogicalAddress; // eax
  int v17; // eax
  int v18; // eax
  _BYTE v19[88]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+8h] BYREF

  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 4, 0);
  v4 = *((_DWORD *)a2 + 23);
  if ( (v4 & 4) != 0 )
  {
    v10 = (__int64 (__fastcall *)(struct SYSMM_ADAPTER *, unsigned __int64, unsigned __int64 *, __int64))*((_QWORD *)a2 + 40);
    v11 = *(_QWORD *)a1;
    if ( v10 )
    {
      v12 = *((_QWORD *)a2 + 42);
      v20 = 0LL;
      v13 = v10(a2, v11, &v20, v12);
      LogicalAddressAt = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, v13);
        WdLogGlobalForLineNumber = 940;
        goto LABEL_18;
      }
      v15 = v20;
      *((_BYTE *)a1 + 100) = 1;
      LogicalAddressAt = SmmAllocateLogicalAddressAt(
                           *((struct SYSMM_LOGICAL_ALLOCATOR **)a2 + 44),
                           v15,
                           *(_QWORD *)a1,
                           (char *)a1 + 64,
                           (struct SYSMM_LOGICAL_BLOCK **)a1 + 11);
      if ( LogicalAddressAt < 0 )
      {
        (*((void (__fastcall **)(struct SYSMM_ADAPTER *, unsigned __int64, _QWORD))a2 + 41))(
          a2,
          v20,
          *((_QWORD *)a2 + 42));
        goto LABEL_18;
      }
    }
    else
    {
      LogicalAddress = SmmAllocateLogicalAddress(
                         *((struct SYSMM_LOGICAL_ALLOCATOR **)a2 + 44),
                         v11,
                         (__int64)a1 + 64,
                         (struct SYSMM_LOGICAL_BLOCK **)a1 + 11);
      LogicalAddressAt = LogicalAddress;
      if ( LogicalAddress < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)a1, LogicalAddress);
        WdLogGlobalForLineNumber = 973;
        goto LABEL_18;
      }
    }
    *((_BYTE *)a1 + 101) = 1;
  }
  else if ( (v4 & 1) == 0 || (((unsigned int)dword_14016B780 >> 3) & 3) != 0 )
  {
    LogicalAddressAt = 0;
  }
  else
  {
    v17 = SmmAllocateLogicalAddress(
            *((struct SYSMM_LOGICAL_ALLOCATOR **)a2 + 44),
            *(_QWORD *)a1,
            (__int64)a1 + 64,
            (struct SYSMM_LOGICAL_BLOCK **)a1 + 11);
    LogicalAddressAt = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a1, v17);
      WdLogGlobalForLineNumber = 996;
      goto LABEL_18;
    }
  }
  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)a2 + 18);
  }
  else
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)a2 + 10, 0);
  }
  if ( !*((_DWORD *)a2 + 26) )
  {
    v18 = SmmMapObjectToIommu(
            a1,
            (struct SYSMM_PHYSICAL_OBJECT *)((char *)a1 + 64),
            (struct SYSMM_ADAPTER *)((char *)a2 + 64));
    LogicalAddressAt = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)a1, v18);
      WdLogGlobalForLineNumber = 1022;
    }
    else
    {
      v6 = 1;
    }
  }
  if ( CurrentIrql >= 2u )
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)a2 + 18);
  }
  else
  {
    ExReleasePushLockSharedEx((PULONG_PTR)a2 + 10, 0);
  }
  if ( LogicalAddressAt >= 0 )
  {
    SmmAddObjectToAdapter((__int64)a2, (_QWORD *)a1 + 8);
    goto LABEL_11;
  }
  if ( v6 )
  {
    SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
      (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v19,
      (struct SYSMM_ADAPTER *)((char *)a2 + 64));
    if ( !*((_DWORD *)a2 + 26) )
    {
      SmmUnmapObjectFromIommu(
        a1,
        (struct SYSMM_PHYSICAL_OBJECT *)((char *)a1 + 64),
        (struct SYSMM_ADAPTER *)((char *)a2 + 64));
    }
    SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v19);
  }
LABEL_18:
  v14 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a1 + 11);
  if ( v14 )
  {
    SmmFreeLogicalAddress(*((struct SYSMM_LOGICAL_ALLOCATOR **)a2 + 44), v14);
    *((_QWORD *)a1 + 11) = 0LL;
  }
LABEL_11:
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 4, 0);
  if ( LogicalAddressAt >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 10);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      McTemplateK0ppp_EtwWriteTransfer(
        SysMmControlGuid_Context,
        (const EVENT_DESCRIPTOR *)"\a",
        v8,
        a2,
        a1,
        (char *)a1 + 64);
    }
  }
  return (unsigned int)LogicalAddressAt;
}
