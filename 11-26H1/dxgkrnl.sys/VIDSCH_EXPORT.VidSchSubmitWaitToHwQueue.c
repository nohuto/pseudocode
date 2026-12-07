/*
 * XREFs of ?VidSchSubmitWaitToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 * Callers:
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDSCH_EXPORT::VidSchSubmitWaitToHwQueue(
        VIDSCH_EXPORT *this,
        struct VIDSCH_HW_QUEUE *a2,
        struct _VIDSCH_SYNC_OBJECT *a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(struct VIDSCH_HW_QUEUE *, struct _VIDSCH_SYNC_OBJECT *, __int64))(*((_QWORD *)this + 1) + 656LL))(
           a2,
           a3,
           a4);
}
