/*
 * XREFs of TerminateUmfdHost @ 0x140051E94
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140093A08 (-WinLogonBootShell@@YAKH@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x14003F41C (-ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z.c)
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140051EF4 (-OneTimeInitialize@@YA_NXZ.c)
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
      DeleteCriticalSection(&g_csNamedEscape);
  }
}
