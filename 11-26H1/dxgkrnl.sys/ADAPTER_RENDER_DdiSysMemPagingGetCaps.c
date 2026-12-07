/*
 * XREFs of ADAPTER_RENDER_DdiSysMemPagingGetCaps
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiSysMemPagingGetCaps@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS@@@Z
 */

void __fastcall ADAPTER_RENDER_DdiSysMemPagingGetCaps(
        ADAPTER_RENDER *a1,
        struct _DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS *a2,
        __int64 a3)
{
  ADAPTER_RENDER::DdiSysMemPagingGetCaps(a1, a2, a3);
}
