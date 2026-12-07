/*
 * XREFs of SmmCreatePhysicalObjectForPhysicalMemory
 * Callers:
 *     ?SysMmCreateIoSpacePhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     SysMmTestCreatePhysicalObjectForExistingPhysicalMemory
 * Callees:
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SmmCreatePhysicalObjectForPhysicalMemory(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        unsigned int **a8,
        unsigned int **a9)
{
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  return SmmCreatePhysicalObject(a1, 3, a3, &v10, a4, a5, a6, a7, a8, a9);
}
