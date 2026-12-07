/*
 * XREFs of ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     DpiFdoHandleRemoveDevice
 *     DpiFdoInitializeFdo
 *     DpiKsrStopAdapter
 * Callees:
 *     ??1DXGK_LOG@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmIommuDeleteDevice@@YAJPEAU_IOMMU_DMA_DEVICE@@@Z
 *     ?SysMmCreateLiveDump@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 */

void __fastcall SysMmDestroyAdapter(struct SYSMM_ADAPTER *a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 i; // rdi
  struct SYSMM_LOGICAL_BLOCK *v5; // rdx
  struct SYSMM_LOGICAL_ALLOCATOR *v6; // rcx
  __int64 j; // rdi
  __int64 v8; // rbp
  struct _IOMMU_DMA_DEVICE *v9; // rcx
  struct _IOMMU_DMA_DEVICE *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h]

  v2 = (_QWORD *)((char *)a1 + 40);
  if ( (_QWORD *)*v2 != v2 )
  {
    if ( (dword_14016B780 & 0x20) != 0 )
    {
      WdLogSingleEntry5(0LL, 484LL, 6LL, (__int64)a1, (__int64)a1 + 40, 0LL);
      WdLogGlobalForLineNumber = 834;
    }
    else
    {
      SysMmCreateLiveDump((__int64)a1, a2, (__int64)a1, (__int64)v2, v11, 1u);
    }
  }
  if ( *((_QWORD *)a1 + 46) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 7); i = (unsigned int)(i + 1) )
    {
      v5 = *(struct SYSMM_LOGICAL_BLOCK **)(*((_QWORD *)a1 + 46) + 24 * i + 16);
      if ( v5 )
      {
        SmmFreeLogicalAddress(*((struct SYSMM_LOGICAL_ALLOCATOR **)a1 + 44), v5);
      }
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 46), 0);
  }
  SmmDeinitializeIommu(a1);
  v6 = (struct SYSMM_LOGICAL_ALLOCATOR *)*((_QWORD *)a1 + 44);
  if ( v6 )
  {
    SmmDestroyLogicalAllocator(v6);
  }
  if ( *((_QWORD *)a1 + 45) )
  {
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)a1 + 6); j = (unsigned int)(j + 1) )
    {
      v8 = *((_QWORD *)a1 + 45);
      v9 = *(struct _IOMMU_DMA_DEVICE **)(v8 + 48 * j + 24);
      if ( v9 )
      {
        SmmIommuDeleteDevice(v9);
        *(_QWORD *)(v8 + 48 * j + 24) = 0LL;
      }
      v10 = *(struct _IOMMU_DMA_DEVICE **)(v8 + 48 * j + 32);
      if ( v10 )
      {
        SmmIommuDeleteDevice(v10);
        *(_QWORD *)(v8 + 48 * j + 32) = 0LL;
      }
    }
    ExFreePoolWithTag(*((PVOID *)a1 + 45), 0);
  }
  DXGK_LOG::~DXGK_LOG((void **)a1 + 32);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
