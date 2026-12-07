/*
 * XREFs of GetLastTopMostWindow
 * Callers:
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 *     ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     CalcForegroundInsertAfter
 *     LinkWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     GetThreadDesktopWindow
 */

__int64 __fastcall GetLastTopMostWindow(__int64 a1)
{
  __int64 ThreadDesktopWindow; // rax
  __int64 v2; // rdx
  __int64 i; // r8
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx

  if ( !a1 || (ThreadDesktopWindow = GetDesktopWindow(a1)) == 0 )
  {
    v5 = PtiCurrent();
    ThreadDesktopWindow = GetThreadDesktopWindow((__int64)v5, v6);
    if ( !ThreadDesktopWindow )
    {
      return 0LL;
    }
  }
  v2 = *(_QWORD *)(ThreadDesktopWindow + 112);
  if ( !v2 || (*(_BYTE *)(*(_QWORD *)(v2 + 40) + 24LL) & 8) == 0 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(v2 + 88); i && (*(_BYTE *)(*(_QWORD *)(i + 40) + 24LL) & 8) != 0; i = *(_QWORD *)(i + 88) )
  {
    v2 = i;
  }
  return v2;
}
