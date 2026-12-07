/*
 * XREFs of ?Initialize@CSpriteVisual@@UEAAJXZ
 * Callers:
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CBorderSprite@@SAJPEAPEAV1@@Z
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?Create@CIconicAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?Initialize@CAccentAcrylicBlurBehind@@MEAAJXZ
 *     ?Initialize@CButtonVisual@@MEAAJXZ
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CDesktopThumbnailCVIVisual@@MEAAJXZ
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?Initialize@CIconicSprite@@MEAAJXZ
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJAEBUtagRECT@@PEAVCVisual@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 * Callees:
 *     ?CreateSpriteVisualProxy@CCompositor@@QEAAJPEAPEAVCSpriteVisualProxy@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSpriteVisual::Initialize(CSpriteVisual *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = CCompositor::CreateSpriteVisualProxy(
         *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
         &v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\spritevisual.cpp",
      (const char *)(unsigned int)v2);
    if ( v6 )
    {
      CBaseObject::Release(v6);
    }
    return v3;
  }
  else
  {
    *((_QWORD *)this + 2) = v6;
    return 0LL;
  }
}
