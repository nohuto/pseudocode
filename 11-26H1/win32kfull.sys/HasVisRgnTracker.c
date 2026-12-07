/*
 * XREFs of HasVisRgnTracker
 * Callers:
 *     OffsetWindow
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HasVisRgnTracker(__int64 a1)
{
  const struct tagTHREADINFO *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = PtiCurrent();
  if ( !(unsigned int)IsThreadDesktopComposed(v2) )
  {
    return 0LL;
  }
  v6 = 0LL;
  return CWindowProp::GetProp<CVisRgnTrackerProp>(a1, &v6, v3, v4);
}
