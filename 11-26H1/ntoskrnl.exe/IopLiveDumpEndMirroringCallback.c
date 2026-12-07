/*
 * XREFs of IopLiveDumpEndMirroringCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopLiveDumpCollectPages
 *     IopLiveDumpEnterCorralledState
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpValidateProtectedProcessExclusions
 */

__int64 __fastcall IopLiveDumpEndMirroringCallback(int a1)
{
  __int64 v1; // rbx
  __int64 *v3; // rcx
  __int64 *v4; // rcx

  v1 = IopLiveDumpContext;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( IopLiveDumpIsTracingEnabled() )
      {
        v3 = LIVEDUMP_EVENT_SIZING_WORKFLOW_MIRRORING_PHASE1_END;
        if ( (*(_DWORD *)(v1 + 80) & 1) == 0 )
        {
          v3 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_MIRRORING_PHASE1_END;
        }
        IopLiveDumpTraceNoArgs((__int64)v3);
      }
      return IopLiveDumpCollectPages(v1);
    }
    else
    {
      return 3221225701LL;
    }
  }
  else
  {
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v4 = LIVEDUMP_EVENT_SIZING_WORKFLOW_MIRRORING_PHASE0_END;
      if ( (*(_DWORD *)(v1 + 80) & 1) == 0 )
      {
        v4 = LIVEDUMP_EVENT_CAPTURE_PAGES_WORKFLOW_MIRRORING_PHASE0_END;
      }
      IopLiveDumpTraceNoArgs((__int64)v4);
    }
    IopLiveDumpEnterCorralledState((_QWORD *)v1);
    if ( (*(_DWORD *)(v1 + 80) & 0x8000) != 0 )
    {
      return IopLiveDumpValidateProtectedProcessExclusions(v1);
    }
    else
    {
      return 0LL;
    }
  }
}
