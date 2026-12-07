/*
 * XREFs of SysMmTestCreateSectionPhysicalObject
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 */

__int64 __fastcall SysMmTestCreateSectionPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        unsigned int **a9,
        unsigned int **a10)
{
  return SysMmCreateSectionPhysicalObject(a1, a2, a3, a4, a5, a6, a7, a8, 9, a9, a10);
}
