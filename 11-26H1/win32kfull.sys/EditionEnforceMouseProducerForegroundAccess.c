/*
 * XREFs of EditionEnforceMouseProducerForegroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 */

__int64 __fastcall EditionEnforceMouseProducerForegroundAccess(__int64 a1, __int64 a2)
{
  int v2; // ebx

  v2 = a2;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056) || (unsigned __int8)UIPrivilegeIsolation::CheckAccess(a1) )
  {
    return 1LL;
  }
  if ( v2 )
  {
    MSGLUA_GPQFOREGROUND();
  }
  return 0LL;
}
