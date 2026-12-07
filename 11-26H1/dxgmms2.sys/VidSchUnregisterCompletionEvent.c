/*
 * XREFs of VidSchUnregisterCompletionEvent
 * Callers:
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 * Callees:
 *     VidSchiInterlockedRemoveEntryList
 */

_BOOL8 __fastcall VidSchUnregisterCompletionEvent(__int64 a1, _QWORD *a2)
{
  return VidSchiInterlockedRemoveEntryList((KSPIN_LOCK *)(a1 + 2032), a2, 0LL);
}
