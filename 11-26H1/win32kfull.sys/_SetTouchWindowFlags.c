/*
 * XREFs of _SetTouchWindowFlags
 * Callers:
 *     NtUserModifyWindowTouchCapability
 * Callees:
 *     InternalRemoveProp
 *     InternalSetProp
 */

__int64 __fastcall SetTouchWindowFlags(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  __int64 UserSessionState; // rax

  if ( (_DWORD)a2 )
  {
    v5 = (int)a2;
    UserSessionState = W32GetUserSessionState(a1, a2);
    return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42530), v5, 5u);
  }
  else
  {
    v3 = W32GetUserSessionState(a1, a2);
    InternalRemoveProp(a1, *(unsigned __int16 *)(v3 + 42530), 1u);
    return 1LL;
  }
}
