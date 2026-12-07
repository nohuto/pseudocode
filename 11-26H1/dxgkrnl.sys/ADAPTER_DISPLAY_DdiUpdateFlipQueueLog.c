/*
 * XREFs of ADAPTER_DISPLAY_DdiUpdateFlipQueueLog
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiUpdateFlipQueueLog@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_UPDATEFLIPQUEUELOG@@@Z
 */

__int64 __fastcall ADAPTER_DISPLAY_DdiUpdateFlipQueueLog(
        ADAPTER_DISPLAY *a1,
        struct _DXGKARG_UPDATEFLIPQUEUELOG *a2,
        __int64 a3)
{
  return ADAPTER_DISPLAY::DdiUpdateFlipQueueLog(a1, a2, a3);
}
