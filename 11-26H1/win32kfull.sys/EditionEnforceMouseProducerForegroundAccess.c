/*
 * XREFs of EditionEnforceMouseProducerForegroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionEnforceMouseProducerForegroundAccess(__int64 a1, int a2, __int64 a3)
{
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056)
    || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1) )
  {
    return 1LL;
  }
  if ( a2 )
  {
    MSGLUA_GPQFOREGROUND();
  }
  return 0LL;
}
