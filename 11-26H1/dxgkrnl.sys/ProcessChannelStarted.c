/*
 * XREFs of ProcessChannelStarted
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 ProcessChannelStarted()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rbx

  result = ((__int64 (*)(void))qword_14016A558)();
  v4 = result;
  if ( result )
  {
    result = WdLogNewEntry5_WdTrace(v2, v1, v3);
    *(_QWORD *)(result + 24) = v4;
    WdLogGlobalForLineNumber = 706;
  }
  return result;
}
