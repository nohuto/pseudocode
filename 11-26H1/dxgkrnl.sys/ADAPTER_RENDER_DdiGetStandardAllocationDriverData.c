/*
 * XREFs of ADAPTER_RENDER_DdiGetStandardAllocationDriverData
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiGetStandardAllocationDriverData(
        ADAPTER_RENDER *a1,
        struct _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiGetStandardAllocationDriverData(a1, a2, a3);
}
