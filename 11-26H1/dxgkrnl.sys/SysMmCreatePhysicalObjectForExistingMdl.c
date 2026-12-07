/*
 * XREFs of ?SysMmCreatePhysicalObjectForExistingMdl@@YAJPEAUSYSMM_ADAPTER@@PEAU_MDL@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     SmmCreatePhysicalObjectForMdl
 */

__int64 __fastcall SysMmCreatePhysicalObjectForExistingMdl(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int **a5,
        unsigned int **a6)
{
  return SmmCreatePhysicalObjectForMdl(a1, a2, 3, 1, a3, a4, a5, a6);
}
