/*
 * XREFs of W32AttachToEverySessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     _lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 W32AttachToEverySessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_()
{
  int CurrentWin32kSessionId; // esi
  __int64 v1; // rcx
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // rcx
  unsigned int MaxSessionCount; // ebp

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v2 = lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()(v1, 0, CurrentWin32kSessionId);
  v3 = 1;
  MaxSessionCount = W32GetMaxSessionCount();
  if ( MaxSessionCount > 1 )
  {
    do
    {
      lambda_a817e3c7b16d652902ae8ccf3226f9ac_::operator()(v4, v3++, CurrentWin32kSessionId);
    }
    while ( v3 < MaxSessionCount );
  }
  return v2;
}
