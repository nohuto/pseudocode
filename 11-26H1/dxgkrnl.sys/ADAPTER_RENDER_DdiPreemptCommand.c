/*
 * XREFs of ADAPTER_RENDER_DdiPreemptCommand
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiPreemptCommand@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PREEMPTCOMMAND@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiPreemptCommand(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_PREEMPTCOMMAND *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiPreemptCommand(a1, a2, a3);
}
