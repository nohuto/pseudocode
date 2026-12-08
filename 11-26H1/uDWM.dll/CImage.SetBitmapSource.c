/*
 * XREFs of ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 * Callers:
 *     ?DrawStateW@CButton@@AEAAXPEAVCButtonVisual@@W4ButtonStates@1@@Z
 *     ?InitializeVisualTreeClone@CImage@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 *     ?SetGlyphImage@CButtonVisual@@QEAAXPEAVCBitmapSource@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?UpdateIcon@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CPenPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CImage::SetBitmapSource(CImage *this, struct CBitmapSource *a2)
{
  CBaseObject *v2; // r8
  _DWORD *v4; // rax
  struct tagPOINT v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CBaseObject *)*((_QWORD *)this + 29);
  if ( v2 != a2 )
  {
    *((_QWORD *)this + 29) = a2;
    if ( a2 )
    {
      CBaseObject::AddRef(a2);
    }
    if ( v2 )
    {
      CBaseObject::Release(v2);
    }
    v4 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v5);
    (*(void (__fastcall **)(CImage *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v4);
  }
}
