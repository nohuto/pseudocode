/*
 * XREFs of _lambda_886f0718d54f63ba37976d1a3a98de38_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callees:
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     W32AttachToSessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_886f0718d54f63ba37976d1a3a98de38_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned int MaxSessionCount; // ebx
  __int64 v6; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(a2, a4);
  }
  if ( PsGetCurrentProcessWin32Process(a1) )
  {
    return lambda_32f3cb84696a90cec3124b3263005914_::operator()(a4);
  }
  MaxSessionCount = W32GetMaxSessionCount();
  if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount )
  {
    if ( W32GetSessionState(v6) )
    {
      return lambda_32f3cb84696a90cec3124b3263005914_::operator()(a4);
    }
  }
  return 3221225485LL;
}
