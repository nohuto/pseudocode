/*
 * XREFs of SysMmTestCreateVirtualMemoryPhysicalObject
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateVirtualMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKKW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 */

__int64 __fastcall SysMmTestCreateVirtualMemoryPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        unsigned int **a7,
        unsigned int **a8)
{
  __int64 v9; // [rsp+30h] [rbp-28h]

  return SysMmCreateVirtualMemoryPhysicalObject(a1, a2, a3, a4, a5, a6, v9, a7, a8);
}
