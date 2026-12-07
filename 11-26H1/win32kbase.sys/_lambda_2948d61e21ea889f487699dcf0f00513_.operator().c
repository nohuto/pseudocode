/*
 * XREFs of _lambda_2948d61e21ea889f487699dcf0f00513_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 * Callees:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     W32AttachToSessionAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_2948d61e21ea889f487699dcf0f00513_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v8; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571_(a2);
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
