/*
 * XREFs of ProcessDelayedSdc
 * Callers:
 *     PowerOnGdi
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessDelayedSdc(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+28h] [rbp-40h]

  if ( *(_DWORD *)(W32GetUserGdiSessionState(a1) + 16) && !*(_WORD *)(W32GetUserSessionState(v3, v2, v4) + 70120) )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v3, v5, v6) + 20312);
    UserGdiSessionState = W32GetUserGdiSessionState(v8);
    LOBYTE(v11) = 0;
    xxxUserSetDisplayConfig(0LL, 0LL, *(unsigned int *)(UserGdiSessionState + 16), 0LL, v7, v11, 0LL, 0LL, 0LL, a1, 0LL);
  }
  result = W32GetUserGdiSessionState(v3);
  *(_DWORD *)(result + 16) = 0;
  return result;
}
