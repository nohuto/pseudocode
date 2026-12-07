/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForLsa@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LaunchUmfdHostWithVirtualAccount
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID lpThreadParameter)
{
  signed int LastError; // eax
  bool v3; // sf
  __int64 result; // rax

  g_pfnGdiFlush();
  if ( SetEvent(lpThreadParameter) )
  {
    if ( (int)WaitForLsa() < 0 || !LaunchUmfdHostWithVirtualAccount() )
    {
      return 0LL;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = 1;
    }
    if ( v3 )
    {
      return 0LL;
    }
  }
  result = 1LL;
  gUmfdHostThreadProcExecuted = 1;
  return result;
}
