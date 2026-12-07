/*
 * XREFs of ?EnsureResources@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCSolidRectangleVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?CreateMatrixTransformProxy@CCompositor@@QEAAJPEAPEAVCMatrixTransformProxy@@@Z
 *     ?EnsureSecondaryWindowRepresentation@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::EnsureResources(CWindowData **this)
{
  int MatrixTransformProxy; // ebx
  __int64 v3; // rdx
  int v5; // eax
  __int64 v6; // rdx
  CBaseObject ***v7; // rbx
  int v8; // eax
  int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CSolidRectangleVisual *v11; // [rsp+38h] [rbp+10h] BYREF

  MatrixTransformProxy = CTopLevelWindow3D::EnsureSecondaryWindowRepresentation(this, 1u);
  if ( MatrixTransformProxy < 0 )
  {
    v3 = 854LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)MatrixTransformProxy);
    return (unsigned int)MatrixTransformProxy;
  }
  if ( !this[31] )
  {
    MatrixTransformProxy = CCompositor::CreateMatrixTransformProxy(
                             *((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6),
                             this + 31);
    if ( MatrixTransformProxy < 0 )
    {
      v3 = 858LL;
      goto LABEL_3;
    }
  }
  if ( !this[32] )
  {
    v11 = 0LL;
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v11);
    v5 = CSolidRectangleVisual::Create(&v11);
    MatrixTransformProxy = v5;
    if ( v5 < 0 )
    {
      v6 = 864LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_16;
    }
    v7 = (CBaseObject ***)v11;
    v8 = CVisualProxy::SetTransform(*((CVisualProxy **)v11 + 2), this[31]);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        865LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v8);
      MatrixTransformProxy = v9;
LABEL_16:
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
      return (unsigned int)MatrixTransformProxy;
    }
    v5 = CContainerVisual::AddChild((CContainerVisual *)this, v7);
    MatrixTransformProxy = v5;
    if ( v5 < 0 )
    {
      v6 = 866LL;
      goto LABEL_15;
    }
    wil::com_ptr_t<CSolidRectangleVisual,wil::err_returncode_policy>::operator=(this + 32, &v11);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
  }
  return 0LL;
}
