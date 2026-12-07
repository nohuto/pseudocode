/*
 * XREFs of ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 * Callers:
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_13_::_lambda_1__void_::_Copy
 *     std::_Func_impl_no_alloc__CWindowList::ToggleFindMyMouse_::_38_::_lambda_2__void_::_Copy
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

CBaseObject **__fastcall wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
        CBaseObject **a1,
        CBaseObject *a2)
{
  CBaseObject **v2; // r8

  *a1 = a2;
  v2 = a1;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
  return v2;
}
