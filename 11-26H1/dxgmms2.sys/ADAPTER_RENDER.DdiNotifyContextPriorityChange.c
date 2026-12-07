/*
 * XREFs of ?DdiNotifyContextPriorityChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFYCONTEXTPRIORITYCHANGE@@@Z
 * Callers:
 *     VidSchiNotifyContextPriorityChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiNotifyContextPriorityChange(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_NOTIFYCONTEXTPRIORITYCHANGE *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, const struct _DXGKARG_NOTIFYCONTEXTPRIORITYCHANGE *))DxgCoreInterface[105])(
           this,
           a2);
}
