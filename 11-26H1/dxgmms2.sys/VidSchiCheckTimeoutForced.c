/*
 * XREFs of VidSchiCheckTimeoutForced
 * Callers:
 *     VidSchiCheckHwProgress
 *     VidSchiSubmitQueueCommandDirect
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     <none>
 */

bool __fastcall VidSchiCheckTimeoutForced(__int64 a1)
{
  return *(_QWORD *)(a1 + 488) && g_TdrForceTimeout && TdrIsTimeoutForcedFlip();
}
