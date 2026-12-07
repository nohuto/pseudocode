/*
 * XREFs of EtwpKernelProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     SeEtwEnableCallback
 */

void __fastcall EtwpKernelProvEnableCallback(
        __int64 SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword)
{
  SeEtwEnableCallback(SourceId, ControlCode, Level, MatchAnyKeyword);
}
