/*
 * XREFs of GetDpiServerInfoForCurrentProcess
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiServerInfoForDpi
 */

__int64 __fastcall GetDpiServerInfoForCurrentProcess(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rcx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = ((unsigned __int128)-(__int128)*(unsigned __int64 *)CurrentProcessWin32Process >> 64) & CurrentProcessWin32Process;
  }
  return GetDpiServerInfoForDpi(*(_WORD *)(v2 + 272));
}
