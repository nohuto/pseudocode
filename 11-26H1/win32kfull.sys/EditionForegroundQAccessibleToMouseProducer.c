/*
 * XREFs of EditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?WakeInjectedFlushWaiter@@YAXXZ
 */

__int64 __fastcall EditionForegroundQAccessibleToMouseProducer(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v4 = a2;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1, *(_QWORD *)(UserSessionState + 20056), 0LL) )
  {
    return 1LL;
  }
  if ( v4 )
  {
    MSGLUA_GPQFOREGROUND();
  }
  if ( a3 )
  {
    WakeInjectedFlushWaiter(v10, v9, v11);
  }
  return 0LL;
}
