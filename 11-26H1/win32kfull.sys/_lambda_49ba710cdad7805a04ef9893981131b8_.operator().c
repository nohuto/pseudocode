/*
 * XREFs of _lambda_49ba710cdad7805a04ef9893981131b8_::operator()
 * Callers:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 * Callees:
 *     FindTimer
 */

__int64 __fastcall lambda_49ba710cdad7805a04ef9893981131b8_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9

  result = W32GetUserSessionState(a1, a2, a3, a4);
  if ( *(_QWORD *)(result + 17312) )
  {
    UserSessionState = W32GetUserSessionState(v6, v5, v7, v8);
    FindTimer(0LL, *(_QWORD *)(UserSessionState + 17312), 4LL, 1LL, 0LL);
    result = W32GetUserSessionState(v11, v10, v12, v13);
    *(_QWORD *)(result + 17312) = 0LL;
  }
  return result;
}
