/*
 * XREFs of ?DdiPartitionSegmentGetCaps@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_PARTITION_SEGMENT_GET_CAPS@@@Z
 * Callers:
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::DdiPartitionSegmentGetCaps(
        ADAPTER_RENDER *this,
        struct _DXGKARG_FEATURE_PARTITION_SEGMENT_GET_CAPS *a2)
{
  ((void (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_FEATURE_PARTITION_SEGMENT_GET_CAPS *))DxgCoreInterface[109])(
    this,
    a2);
}
