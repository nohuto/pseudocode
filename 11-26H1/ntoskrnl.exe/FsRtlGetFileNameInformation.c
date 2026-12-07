/*
 * XREFs of FsRtlGetFileNameInformation
 * Callers:
 *     EtwpCancelTraceImageUnloadApc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FsRtlGetFileNameInformation(__int64 a1)
{
  if ( FltMgrCallbacks )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
