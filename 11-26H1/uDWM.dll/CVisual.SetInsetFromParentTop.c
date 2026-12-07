/*
 * XREFs of ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 * Callers:
 *     ?PlaceVisuals@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateLocation@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetInsetFromParentTop(CVisual *this, int a2)
{
  _DWORD *v2; // rax
  __int64 v3; // r9
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 20) != a2 )
  {
    *((_DWORD *)this + 20) = a2;
    v2 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, (unsigned int)*v2);
  }
}
