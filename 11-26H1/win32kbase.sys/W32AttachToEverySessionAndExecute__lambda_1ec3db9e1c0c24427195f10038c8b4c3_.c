/*
 * XREFs of W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     _lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3_(__int64 a1)
{
  int CurrentWin32kSessionId; // ebp
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int MaxSessionCount; // r14d

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  v4 = lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()(v3, 0, CurrentWin32kSessionId, a1);
  v5 = 1;
  MaxSessionCount = W32GetMaxSessionCount();
  if ( MaxSessionCount > 1 )
  {
    do
    {
      lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()(v6, v5++, CurrentWin32kSessionId, a1);
    }
    while ( v5 < MaxSessionCount );
  }
  return v4;
}
