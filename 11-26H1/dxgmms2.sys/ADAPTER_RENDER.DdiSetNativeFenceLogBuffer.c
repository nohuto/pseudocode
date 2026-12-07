/*
 * XREFs of ?DdiSetNativeFenceLogBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETNATIVEFENCELOGBUFFER@@@Z
 * Callers:
 *     ?VidSchiDecrementHwQueueReference@@YAXPEAUVIDSCH_HW_QUEUE@@_N@Z
 *     VidSchiCreateNativeFenceLog
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(
        ADAPTER_RENDER *this,
        struct _DXGKARG_SETNATIVEFENCELOGBUFFER *a2)
{
  return ((__int64 (__fastcall *)(ADAPTER_RENDER *, struct _DXGKARG_SETNATIVEFENCELOGBUFFER *))DxgCoreInterface[103])(
           this,
           a2);
}
