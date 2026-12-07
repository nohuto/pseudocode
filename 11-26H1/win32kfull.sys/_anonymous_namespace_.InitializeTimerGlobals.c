/*
 * XREFs of _anonymous_namespace_::InitializeTimerGlobals
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     memset_0
 */

__int64 __fastcall anonymous_namespace_::InitializeTimerGlobals(int a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 result; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  memset_0((void *)(UserSessionState + 58716), 0, 0xFE0uLL);
  *(_DWORD *)(UserSessionState + 63808) = 32511;
  *(_DWORD *)(UserSessionState + 63812) = 43200000;
  *(_DWORD *)(UserSessionState + 63816) = 43200000;
  result = 0LL;
  *(_OWORD *)(UserSessionState + 63876) = xmmword_14036C0B8;
  *(_OWORD *)(UserSessionState + 63892) = xmmword_14036C0C8;
  return result;
}
