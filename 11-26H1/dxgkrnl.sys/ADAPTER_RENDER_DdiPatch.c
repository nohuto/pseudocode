/*
 * XREFs of ADAPTER_RENDER_DdiPatch
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiPatch(ADAPTER_RENDER *a1, const struct _DXGKARG_PATCH *a2, __int64 a3)
{
  return ADAPTER_RENDER::DdiPatch(a1, a2, a3);
}
