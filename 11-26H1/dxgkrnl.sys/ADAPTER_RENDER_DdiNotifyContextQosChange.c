/*
 * XREFs of ADAPTER_RENDER_DdiNotifyContextQosChange
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiNotifyContextQosChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE@@@Z
 */

__int64 __fastcall ADAPTER_RENDER_DdiNotifyContextQosChange(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE *a2,
        __int64 a3)
{
  return ADAPTER_RENDER::DdiNotifyContextQosChange(a1, a2, a3);
}
