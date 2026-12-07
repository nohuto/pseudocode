/*
 * XREFs of W32GetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     GetCurrentThreadCompositedDpi
 *     LogicalToPhysicalDPIPoint
 *     LogicalToPhysicalDPIRect
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserGetDpiForMonitor
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserLockCursor
 *     PhysicalToLogicalDPIRect
 *     TransformPointBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpaces
 *     UserIsCurrentThreadGdiScaled
 *     xxxEnumDisplayMonitors
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 W32GetCurrentThreadDpiAwarenessContext()
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 CurrentProcessWin32Process; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( !CurrentThreadWin32Thread )
  {
    return 18LL;
  }
  v3 = *CurrentThreadWin32Thread;
  if ( !*CurrentThreadWin32Thread )
  {
    return 18LL;
  }
  if ( *(_QWORD *)(v3 + 400) )
  {
    CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v1, v2);
  }
  result = *(unsigned int *)(v3 + 392);
  if ( !(_DWORD)result )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
    {
      return *(unsigned int *)(CurrentProcessWin32Process + 268);
    }
    return 18LL;
  }
  return result;
}
