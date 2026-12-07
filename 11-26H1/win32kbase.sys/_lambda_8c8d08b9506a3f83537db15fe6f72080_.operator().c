/*
 * XREFs of _lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 * Callees:
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 *     W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_8c8d08b9506a3f83537db15fe6f72080_::operator()(__int64 a1, unsigned int a2, int a3)
{
  unsigned int MaxSessionCount; // ebx
  __int64 v4; // rcx

  if ( a2 != a3 )
  {
    return W32AttachToSessionAndExecute__lambda_f6639040149d830ab05feaa79928b51c_(a2);
  }
  if ( PsGetCurrentProcessWin32Process(a1) )
  {
    return lambda_f6639040149d830ab05feaa79928b51c_::operator()();
  }
  MaxSessionCount = W32GetMaxSessionCount();
  if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount )
  {
    if ( W32GetSessionState(v4) )
    {
      return lambda_f6639040149d830ab05feaa79928b51c_::operator()();
    }
  }
  return 3221225485LL;
}
