/*
 * XREFs of _SetBrokeredForeground
 * Callers:
 *     NtUserSetBrokeredForeground
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     InternalSetProp
 */

__int64 __fastcall SetBrokeredForeground(__int64 a1)
{
  struct tagTHREADINFO *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v2 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v4, v3);
  return InternalSetProp(a1, *(unsigned __int16 *)(UserSessionState + 42538), (__int64)v2, 5u);
}
