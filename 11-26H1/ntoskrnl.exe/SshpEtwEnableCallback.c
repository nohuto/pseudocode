/*
 * XREFs of SshpEtwEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 */

void __fastcall SshpEtwEnableCallback(
        __int64 SourceId,
        __int64 ControlCode,
        __int64 Level,
        struct _KLOCK_ENTRIES *MatchAnyKeyword)
{
  __int64 v4; // rcx

  if ( (_DWORD)ControlCode == 2 )
  {
    SshpTracingRundownBlockerState(SourceId, ControlCode, Level, MatchAnyKeyword);
    SshpTracingRundownCollectionState(v4);
  }
}
