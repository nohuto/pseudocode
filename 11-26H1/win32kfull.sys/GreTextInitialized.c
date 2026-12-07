/*
 * XREFs of GreTextInitialized
 * Callers:
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     CreateBitmapStrip
 *     EnsureDpiServerInfoForDpiOld
 *     GetCharDimensions
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 __fastcall GreTextInitialized(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx

  SessionState = W32GetSessionState(a1, a2);
  v5 = 0;
  if ( KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)(SessionState + 96) + 24216LL))
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost(v4, v3) )
  {
    return 1LL;
  }
  LOBYTE(v5) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(v8, v7);
  return v5;
}
