/*
 * XREFs of ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?CreateVisualBrushForAnimation@CSecondaryWindowRepresentation@@QEAA?AVCVisualBrush@@_N@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?Initialize@CSecondaryWindowRepresentation@@IEAAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@@Z
 *     ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@00$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4SWRDirtyFlags@CSecondaryWindowRepresentation@@01$00@@YA?AVDirtyFlags@@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXVDirtyFlags@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(CSecondaryWindowRepresentation *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CBaseObject *v5; // rdi
  CBaseObject *v6; // rbx
  int v7; // eax
  int v8; // r14d
  unsigned int *v10; // rax
  unsigned int *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v13; // [rsp+50h] [rbp+30h] BYREF
  CBaseObject *v14; // [rsp+58h] [rbp+38h] BYREF
  CBaseObject *v15; // [rsp+60h] [rbp+40h] BYREF

  if ( !*((_QWORD *)this + 6) )
  {
    v15 = 0LL;
    v14 = 0LL;
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v15);
    v2 = CContainerVisual::Create(&v15);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 168LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"clientcore\\windows\\dwm\\udwm\\secondarywindowrepresentation.cpp",
        (const char *)(unsigned int)v2);
LABEL_9:
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v14);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
      return v3;
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v14);
    v2 = CSolidRectangleVisual::Create(&v14);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 169LL;
      goto LABEL_6;
    }
    v5 = v14;
    v6 = v15;
    v7 = CContainerVisual::AddChild(v15, (CBaseObject ***)v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        170LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\secondarywindowrepresentation.cpp",
        (const char *)(unsigned int)v7);
      v3 = v8;
      goto LABEL_9;
    }
    *((_QWORD *)this + 7) = v5;
    if ( v5 )
    {
      CBaseObject::AddRef(v5);
    }
    *((_QWORD *)this + 6) = v6;
    if ( v6 )
    {
      CBaseObject::AddRef(v6);
    }
    v10 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__01_00__YA_AVDirtyFlags__XZ(&v13);
    CSecondaryWindowRepresentation::SetDirtyFlags((__int64)this, *v10);
    v11 = ___ConvertDirtyEnumToFlag__MW4SWRDirtyFlags_CSecondaryWindowRepresentation__00_00__YA_AVDirtyFlags__XZ(&v13);
    CSecondaryWindowRepresentation::SetDirtyFlags((__int64)this, *v11);
    CSecondaryWindowRepresentation::OnWindowOffsetUpdated(this);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v14);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v15);
  }
  return 0LL;
}
