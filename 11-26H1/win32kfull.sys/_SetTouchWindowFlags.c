/*
 * XREFs of _SetTouchWindowFlags
 * Callers:
 *     NtUserModifyWindowTouchCapability
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetTouchWindowFlags(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v7; // rbx
  __int64 UserSessionState; // rax

  if ( a2 )
  {
    v7 = a2;
    UserSessionState = W32GetUserSessionState(a1, a2, a3);
    return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42530), v7, 5LL);
  }
  else
  {
    v4 = W32GetUserSessionState(a1, 0, a3);
    InternalRemoveProp(a1, *(unsigned __int16 *)(v4 + 42530), 1LL, v5);
    return 1LL;
  }
}
