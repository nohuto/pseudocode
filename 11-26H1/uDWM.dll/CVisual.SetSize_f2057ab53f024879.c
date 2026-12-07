/*
 * XREFs of ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 * Callers:
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@02$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@03$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetSize(CVisual *this, const struct tagSIZE *a2)
{
  bool v3; // zf
  _DWORD *v4; // rax
  _DWORD *v5; // r8
  _DWORD *v6; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)this + 16) != a2->cx || *((_DWORD *)this + 17) != a2->cy )
  {
    v3 = (*((_BYTE *)this + 36) & 1) == 0;
    *((struct tagSIZE *)this + 8) = *a2;
    if ( !v3 )
    {
      v6 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__03_00__YA_AVDirtyFlags__XZ(&v7);
      (*(void (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v6);
    }
    ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v7);
    v4 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__02_00__YA_AVDirtyFlags__XZ(&v8);
    (*(void (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)(*v5 | *v4));
  }
}
