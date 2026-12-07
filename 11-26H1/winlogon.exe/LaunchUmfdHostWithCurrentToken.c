/*
 * XREFs of LaunchUmfdHostWithCurrentToken
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z
 * Callees:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
  {
    return 1LL;
  }
  else
  {
    return LaunchUmfdHostWithCurrentTokenUnconditional();
  }
}
