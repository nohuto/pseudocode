/*
 * XREFs of ?DdiUnmapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_UNMAPCPUHOSTAPERTURE@@@Z
 * Callers:
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiUnmapCpuHostAperture(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_UNMAPCPUHOSTAPERTURE *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, const struct _DXGKARG_UNMAPCPUHOSTAPERTURE *))DxgCoreInterface[55])(
           this,
           a2);
}
