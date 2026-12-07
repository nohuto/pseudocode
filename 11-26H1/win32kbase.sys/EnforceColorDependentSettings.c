/*
 * XREFs of EnforceColorDependentSettings
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 * Callees:
 *     GreGetDeviceCaps
 */

__int64 __fastcall EnforceColorDependentSettings(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 UserSessionState; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( (*(_DWORD *)(v4 + 132) & 2) != 0
    || (UserSessionState = W32GetUserSessionState(v4, v3, v5),
        (unsigned int)GreGetDeviceCaps(*(HDC *)(*(_QWORD *)(UserSessionState + 58104) + 56LL), 24) != -1) )
  {
    result = W32GetUserSessionState(v4, v3, v5);
    *(_DWORD *)(result + 44400) = 1;
  }
  else
  {
    result = W32GetUserSessionState(v4, v3, v5);
    *(_DWORD *)(result + 44400) = 0;
  }
  return result;
}
