/*
 * XREFs of EditionForegroundQAccessibleToMouseProducer
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     ?WakeInjectedFlushWaiter@@YAXXZ
 */

__int64 __fastcall EditionForegroundQAccessibleToMouseProducer(__int64 a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v3 = a3;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    return 1LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1, *(_QWORD *)(UserSessionState + 20056), 0LL) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    MSGLUA_GPQFOREGROUND();
  }
  if ( v3 )
  {
    WakeInjectedFlushWaiter(v11, v10, v12);
  }
  return 0LL;
}
