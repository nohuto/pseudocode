/*
 * XREFs of ADAPTER_RENDER_DdiGetRootPageTableSize
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiGetRootPageTableSize@ADAPTER_RENDER@@QEAA_KPEAU_DXGKARG_GETROOTPAGETABLESIZE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiGetRootPageTableSize(
        ADAPTER_RENDER *a1,
        struct _DXGKARG_GETROOTPAGETABLESIZE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiGetRootPageTableSize(a1, a2, a3);
}
