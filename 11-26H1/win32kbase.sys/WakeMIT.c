/*
 * XREFs of WakeMIT
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall WakeMIT(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // bl
  __int64 UserSessionState; // rdx
  __int64 v9; // r8
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // ett
  __int64 v13; // rax

  v3 = a1;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 19936) )
  {
    return 0;
  }
  v7 = 1;
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  _m_prefetchw((const void *)(UserSessionState + 19920));
  v10 = *(_DWORD *)(UserSessionState + 19920);
  do
  {
    v11 = v3 | (unsigned int)v10;
    v12 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(UserSessionState + 19920), v11, v10);
  }
  while ( v12 != v10 );
  if ( !v10 )
  {
    v13 = W32GetUserSessionState(v11, UserSessionState, v9);
    ZwSetEvent(*(HANDLE *)(v13 + 19928), 0LL);
  }
  return v7;
}
