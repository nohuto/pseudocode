/*
 * XREFs of ?CreateCursorVisual@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CreateRootVisual@CWindowList@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::CreateCursorVisual(CWindowList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CBaseObject *v5; // rax
  int v6; // eax
  int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = CCursorVisual::Create(*((struct IDwmChannel ***)CDesktopManager::s_pDesktopManagerInstance + 6), 1LL, &v10);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 8566LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v5 = v10;
  v10 = 0LL;
  *((_QWORD *)this + 11) = v5;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl)
    || *((_QWORD *)this + 16) )
  {
LABEL_10:
    v3 = 0;
    goto LABEL_11;
  }
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 16);
  v6 = CContainerVisual::Create((struct CContainerVisual **)this + 16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v2 = CContainerVisual::AddChild(*((CContainerVisual **)this + 16), *((CBaseObject ****)this + 11));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 8575LL;
      goto LABEL_9;
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8574LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v6);
  v3 = v7;
LABEL_11:
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v10);
  return v3;
}
