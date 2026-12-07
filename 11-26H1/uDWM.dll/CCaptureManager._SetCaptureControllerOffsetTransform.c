/*
 * XREFs of ?_SetCaptureControllerOffsetTransform@CCaptureManager@@AEAAJPEAVCCaptureControllerProxy@@HHM@Z
 * Callers:
 *     ?_UpdateCaptureControllerTransformFromDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAVCCaptureControllerProxy@@@Z
 * Callees:
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTransform@CCaptureControllerProxy@@QEAAJPEAVCMatrixTransformProxy@@@Z
 *     ?Update@CMatrixTransformProxy@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_SetCaptureControllerOffsetTransform(
        CCaptureManager *this,
        struct CCaptureControllerProxy *a2,
        int a3,
        int a4,
        FLOAT a5)
{
  struct IDwmChannel **v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  CMatrixTransformProxy *v13; // [rsp+20h] [rbp-30h] BYREF
  struct D2D_MATRIX_3X2_F v14; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = 0LL;
  v8 = (struct IDwmChannel **)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v13);
  v9 = CCompositor::CreateMatrixTransformProxy(v8, &v13);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v14.m11 = a5;
    *(_QWORD *)&v14.m[0][1] = 0LL;
    v14.m22 = a5;
    v14.dx = (float)a3;
    v14.dy = (float)a4;
    v9 = CMatrixTransformProxy::Update(v13, &v14);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = CCaptureControllerProxy::SetTransform(a2, v13);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 2192LL;
    }
    else
    {
      v11 = 2191LL;
    }
  }
  else
  {
    v11 = 2181LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(&v13);
  return v10;
}
