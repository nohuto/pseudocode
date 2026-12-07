/*
 * XREFs of _lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callees:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     W32AttachToSessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned int v5; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v7; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3_(a2, a4);
  }
  v5 = 0;
  if ( PsGetCurrentProcessWin32Process(a1)
    || (MaxSessionCount = W32GetMaxSessionCount(), (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount)
    && W32GetSessionState(v7) )
  {
    W32kEtwEnableCallbackWorker(*(const struct _GUID **)a4, *(_DWORD *)(a4 + 8), *(_QWORD *)(a4 + 16));
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
