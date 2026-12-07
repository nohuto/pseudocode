/*
 * XREFs of EtwpWorkQueueProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExStartStopWorkQueueProvider
 */

void __fastcall EtwpWorkQueueProvEnableCallback(
        LPCGUID SourceId,
        int ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  ExStartStopWorkQueueProvider(ControlCode);
}
