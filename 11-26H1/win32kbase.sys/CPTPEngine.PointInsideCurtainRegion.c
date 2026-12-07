/*
 * XREFs of ?PointInsideCurtainRegion@CPTPEngine@@AEAAHUtagPOINT@@@Z
 * Callers:
 *     ?ProcessInputFrame@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPTPEngine::PointInsideCurtainRegion(CPTPEngine *this, struct tagPOINT a2)
{
  return a2.x < *((_DWORD *)this + 12)
      || a2.x >= *((_DWORD *)this + 14)
      || a2.y < *((_DWORD *)this + 13)
      || a2.y >= *((_DWORD *)this + 15);
}
