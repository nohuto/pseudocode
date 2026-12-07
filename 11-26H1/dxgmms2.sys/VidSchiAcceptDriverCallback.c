/*
 * XREFs of VidSchiAcceptDriverCallback
 * Callers:
 *     VidSchiWorkerThread
 *     VidSchRestartAdapter
 * Callees:
 *     <none>
 */

__int64 __fastcall VidSchiAcceptDriverCallback(__int64 a1)
{
  return DpiSetSchedulerCallbackState(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 216LL), 3LL);
}
