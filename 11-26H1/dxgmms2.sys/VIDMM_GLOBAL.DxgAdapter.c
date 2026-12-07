/*
 * XREFs of ?DxgAdapter@VIDMM_GLOBAL@@QEAAPEAVDXGADAPTER@@XZ
 * Callers:
 *     ?MapRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@PEBUVIDMM_PHYSICAL_ALLOC@@_K2_N@Z
 * Callees:
 *     <none>
 */

struct DXGADAPTER *__fastcall VIDMM_GLOBAL::DxgAdapter(VIDMM_GLOBAL *this)
{
  return (struct DXGADAPTER *)*((_QWORD *)this + 3);
}
