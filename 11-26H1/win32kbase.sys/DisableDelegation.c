/*
 * XREFs of DisableDelegation
 * Callers:
 *     SetInputDelegationModeImpl
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 *     ?OverrideClip@CCursorClip@@QEAAX_N@Z
 */

__int64 __fastcall DisableDelegation(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  CCursorClip *v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20768);
  if ( (*(_DWORD *)(v3 + 8) & 2) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    CCursorClip::OverrideClip(*(CCursorClip **)(UserSessionState + 37408), 0);
    W32GetUserSessionState(v6, v5);
    CCursorClip::EnsureValidCursorPosition(v8, v7, v9);
  }
  result = W32GetUserSessionState(v3, v2);
  v11 = *(_QWORD *)(result + 20768);
  *(_OWORD *)v11 = 0LL;
  *(_DWORD *)(v11 + 16) = 0;
  return result;
}
