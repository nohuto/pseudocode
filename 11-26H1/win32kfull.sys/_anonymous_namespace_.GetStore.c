/*
 * XREFs of _anonymous_namespace_::GetStore
 * Callers:
 *     FeedbackClearWindowSetting
 * Callees:
 *     _GetProp
 */

__int64 *__fastcall anonymous_namespace_::GetStore(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v6; // r9

  a1[1] = 0LL;
  *a1 = a2;
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  *((_DWORD *)a1 + 2) = GetProp(a2, *(unsigned __int16 *)(UserSessionState + 42534), 1LL, v6);
  return a1;
}
