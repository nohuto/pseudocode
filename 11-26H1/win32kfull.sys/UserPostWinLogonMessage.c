/*
 * XREFs of UserPostWinLogonMessage
 * Callers:
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UserPostWinLogonMessage(unsigned int a1, __int64 a2)
{
  if ( *(_QWORD *)(W32GetUserSessionState() + 64672) )
  {
    return PostWinlogonMessage(a1, a2);
  }
  else
  {
    return 3221226025LL;
  }
}
