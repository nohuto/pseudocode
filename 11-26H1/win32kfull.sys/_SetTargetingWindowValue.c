/*
 * XREFs of _SetTargetingWindowValue
 * Callers:
 *     NtUserRegisterTouchHitTestingWindow
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetTargetingWindowValue(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // rax
  __int64 v8; // r9

  if ( a2 )
  {
    v4 = a2;
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42532), v4, 5LL);
  }
  else
  {
    v7 = W32GetUserSessionState(a1, 0, a3);
    InternalRemoveProp(a1, *(unsigned __int16 *)(v7 + 42532), 1LL, v8);
    return 1LL;
  }
}
