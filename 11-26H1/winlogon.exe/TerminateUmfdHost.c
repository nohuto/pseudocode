/*
 * XREFs of TerminateUmfdHost
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z
 *     WinMain
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z
 *     ?OneTimeInitialize@@YA_NXZ
 */

void __fastcall TerminateUmfdHost(int a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  if ( OneTimeInitialize() && (!a1 || !gUmfdHostThreadProcExecuted) )
  {
    v2 = 0LL;
    LODWORD(v2) = 1;
    DWORD2(v2) = a1;
    ExecuteNamedEscape((struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *)&v2);
    if ( !a1 )
    {
      DeleteCriticalSection(&g_csNamedEscape);
    }
  }
}
