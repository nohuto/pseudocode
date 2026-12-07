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
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v8; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(a2);
  }
  v6 = 0;
  if ( PsGetCurrentProcessWin32Process(a1)
    || (MaxSessionCount = W32GetMaxSessionCount(), (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount)
    && W32GetSessionState(v8) )
  {
    InputCoreProviderCallbackWorker(v4, v3, v5);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
