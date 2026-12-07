/*
 * XREFs of ?_SendBoundsToCaptureControllerFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 * Callers:
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_AddFilteredDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@PEAVCContainerVisualProxy@@@Z
 *     ?_UpdateDisplayCaptureControllerProperties@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ?Height@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContentSize@CCaptureControllerProxy@@QEAAJNN@Z
 *     ?Width@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 */

__int64 __fastcall CCaptureManager::_SendBoundsToCaptureControllerFromDisplay(
        CCaptureManager *this,
        HMONITOR a2,
        struct CCaptureControllerProxy *a3)
{
  int DisplayRect; // ebx
  __int64 v5; // rdx
  double v7; // xmm2_8
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int v11[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v11 = 0LL;
  DisplayRect = CDesktopManager::GetDisplayRect((__int64)CDesktopManager::s_pDesktopManagerInstance, a2, v11);
  if ( DisplayRect < 0 )
  {
    v5 = 2010LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)DisplayRect);
    return (unsigned int)DisplayRect;
  }
  v7 = (double)(int)TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::Height((__int64)v11);
  v10 = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::Width(v11, v8, v9);
  DisplayRect = CCaptureControllerProxy::SetContentSize(a3, (double)v10, v7);
  if ( DisplayRect < 0 )
  {
    v5 = 2015LL;
    goto LABEL_3;
  }
  return 0LL;
}
