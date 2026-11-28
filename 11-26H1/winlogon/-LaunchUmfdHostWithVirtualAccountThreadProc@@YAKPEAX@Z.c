/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400A2D80
 * Callers:
 *     <none>
 * Callees:
 *     LaunchUmfdHostWithVirtualAccount @ 0x14002F720 (LaunchUmfdHostWithVirtualAccount.c)
 *     ?WaitForLsa@@YAJXZ @ 0x14003FE50 (-WaitForLsa@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  signed int LastError; // eax
  bool v3; // sf
  __int64 result; // rax

  g_pfnGdiFlush();
  if ( SetEvent(a1) )
  {
    if ( (int)WaitForLsa() < 0 || !LaunchUmfdHostWithVirtualAccount() )
      return 0LL;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError < 0;
    if ( LastError > 0 )
      v3 = 1;
    if ( v3 )
      return 0LL;
  }
  result = 1LL;
  gUmfdHostThreadProcExecuted = 1;
  return result;
}
