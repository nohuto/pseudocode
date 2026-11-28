/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x140053018
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140093A08 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     <none>
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
    return 1LL;
  else
    return LaunchUmfdHostWithCurrentTokenUnconditional();
}
