/*
 * XREFs of _lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callees:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v7; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(a2);
  }
  v5 = 0;
  if ( PsGetCurrentProcessWin32Process(a1)
    || (MaxSessionCount = W32GetMaxSessionCount(), (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount)
    && W32GetSessionState(v7) )
  {
    InputCoreProviderCallbackWorker(v4, v3);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
