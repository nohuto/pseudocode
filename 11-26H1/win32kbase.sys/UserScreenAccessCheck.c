/*
 * XREFs of UserScreenAccessCheck
 * Callers:
 *     <none>
 * Callees:
 *     UserSurfaceAccessCheck
 */

__int64 __fastcall UserScreenAccessCheck(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) )
  {
    v3 = ***(_QWORD ***)(*(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 20312) + 8LL);
  }
  return UserSurfaceAccessCheck(v3);
}
