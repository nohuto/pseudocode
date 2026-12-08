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

  v1 = IopLiveDumpContext;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( IopLiveDumpIsTracingEnabled() )
      {
        IopLiveDumpTraceNoArgs();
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
      IopLiveDumpTraceNoArgs();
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
