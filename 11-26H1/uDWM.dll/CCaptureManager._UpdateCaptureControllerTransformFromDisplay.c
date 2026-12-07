/*
 * XREFs of ?_UpdateCaptureControllerTransformFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 * Callers:
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_AddFilteredDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@PEAVCContainerVisualProxy@@@Z
 *     ?_UpdateDisplayCaptureControllerProperties@CCaptureManager@@AEAAJPEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??$UpdateCaptureControllerTransformFromDisplay@NN@WindowFrameLoggingTelemetry@@SAX$$QEAN0@Z
 *     ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 *     ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::_UpdateCaptureControllerTransformFromDisplay(
        CCaptureManager *this,
        HMONITOR a2,
        struct CCaptureControllerProxy *a3)
{
  CCaptureManager *v4; // rcx
  int DisplayRect; // ebx
  __int64 v6; // rdx
  int v8; // edi
  int v9; // esi
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  double v12; // [rsp+60h] [rbp+8h] BYREF
  double v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = *(double *)&this;
  v10 = 0LL;
  DisplayRect = CDesktopManager::GetDisplayRect((__int64)CDesktopManager::s_pDesktopManagerInstance, a2, &v10);
  if ( DisplayRect < 0 )
  {
    v6 = 2024LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)DisplayRect);
    return (unsigned int)DisplayRect;
  }
  v8 = -HIDWORD(v10);
  v9 = -(int)v10;
  DisplayRect = CCaptureManager::_SetCaptureControllerOffsetTransform(v4, a3, -(int)v10, -HIDWORD(v10), 1.0);
  if ( DisplayRect < 0 )
  {
    v6 = 2027LL;
    goto LABEL_3;
  }
  v12 = (double)v8;
  v13 = (double)v9;
  WindowFrameLoggingTelemetry::UpdateCaptureControllerTransformFromDisplay<double,double>(
    (__int64 *)&v13,
    (__int64 *)&v12);
  return 0LL;
}
