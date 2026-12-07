/*
 * XREFs of ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 * Callers:
 *     ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?CaptureForSecondaryDisplay@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 * Callees:
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?Height@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     ?Reset@CVisualBrush@@QEAAJPEAVCVisual@@AEBUtagRECT@@PEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Width@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::SetVisual(
        CAnimatedTransitionVisual *this,
        struct CVisual *a2,
        char a3,
        const struct tagRECT *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  LONG top; // r9d
  LONG v12; // eax
  int v13; // r8d
  LONG v14; // edx
  LONG v15; // eax
  int v16; // r9d
  LONG v17; // edx
  LONG v18; // eax
  struct tagRECT v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+34h] [rbp-Ch]
  int v22; // [rsp+38h] [rbp-8h]
  int v23; // [rsp+3Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v8 = CAnimatedTransitionVisual::EnsureResources(this);
  if ( v8 < 0 )
  {
    v9 = 685LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v19 = 0LL;
  if ( a4 )
  {
    top = a4->top;
    v19.left = a4->left;
    v20 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v22 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97) + v20;
    v21 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
    v23 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98) + v21;
    v19.top = top;
    v12 = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::Width(
            &v20,
            (__int64)CDesktopManager::s_pDesktopManagerInstance,
            (unsigned int)v19.left);
    v14 = 0;
    if ( a4->right - v13 >= 0 )
    {
      v14 = a4->right - v13;
    }
    if ( v14 < v12 )
    {
      v12 = v14;
    }
    v19.right = v13 + v12;
    v15 = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::Height((__int64)&v20);
    v17 = 0;
    if ( a4->bottom - v16 >= 0 )
    {
      v17 = a4->bottom - v16;
    }
    if ( v17 < v15 )
    {
      v15 = v17;
    }
    v18 = v16 + v15;
    goto LABEL_17;
  }
  if ( *((int *)a2 + 16) > 0 )
  {
    v18 = *((_DWORD *)a2 + 17);
    if ( v18 > 0 )
    {
      v19.right = *((_DWORD *)a2 + 16);
LABEL_17:
      v19.bottom = v18;
      goto LABEL_19;
    }
  }
  CTransitionVisualController::GetMonitorRectFromRectImpl(0LL, &v19);
LABEL_19:
  v8 = CVisualBrush::Reset((CAnimatedTransitionVisual *)((char *)this + 520), a2, &v19, 0LL);
  if ( v8 < 0 )
  {
    v9 = 718LL;
    goto LABEL_3;
  }
  if ( a3 )
  {
    v8 = CVisualBrush::FreezeImpl((__int64)this + 520, 2u);
    if ( v8 < 0 )
    {
      v9 = 722LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
