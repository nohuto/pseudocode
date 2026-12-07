/*
 * XREFs of ?DdiSetFlipQueueLogBuffer@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETFLIPQUEUELOGBUFFER@@@Z
 * Callers:
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiSetFlipDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiSetFlipQueueLogBuffer(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_SETFLIPQUEUELOGBUFFER *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, const struct _DXGKARG_SETFLIPQUEUELOGBUFFER *))DxgCoreInterface[24])(
           this,
           a2);
}
