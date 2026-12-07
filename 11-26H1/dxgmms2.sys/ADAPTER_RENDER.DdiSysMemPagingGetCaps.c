/*
 * XREFs of ?DdiSysMemPagingGetCaps@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS@@@Z
 * Callers:
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::DdiSysMemPagingGetCaps(
        ADAPTER_RENDER *this,
        struct _DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS *a2)
{
  ((void (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_FEATURE_SYSMEM_PAGING_GET_CAPS *))DxgCoreInterface[110])(
    this,
    a2);
}
