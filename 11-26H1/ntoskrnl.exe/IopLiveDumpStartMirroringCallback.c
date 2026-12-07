/*
 * XREFs of IopLiveDumpStartMirroringCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 */

__int64 IopLiveDumpStartMirroringCallback()
{
  __int64 v0; // rcx
  bool v1; // zf
  __int64 *v2; // rcx

  if ( IopLiveDumpIsTracingEnabled() )
  {
    v1 = (*(_DWORD *)(v0 + 80) & 1) == 0;
    v2 = LIVEDUMP_EVENT_SIZING_WORKFLOW_MIRRORING_START;
    if ( v1 )
    {
      v2 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_MIRRORING_START;
    }
    IopLiveDumpTraceNoArgs((__int64)v2);
  }
  return 0LL;
}
