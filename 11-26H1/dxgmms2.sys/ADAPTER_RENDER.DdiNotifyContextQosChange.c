/*
 * XREFs of ?DdiNotifyContextQosChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE@@@Z
 * Callers:
 *     VidSchiNotifyContextQosChange
 *     VidSchiNotifyHwContextQosChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiNotifyContextQosChange(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, const struct _DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE *))DxgCoreInterface[111])(
           this,
           a2);
}
