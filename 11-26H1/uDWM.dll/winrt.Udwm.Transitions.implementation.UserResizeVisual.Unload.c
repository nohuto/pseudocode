/*
 * XREFs of ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     _winrt::Udwm::Transitions::implementation::UserResizeVisual::StartHideAnimation_::_2_::_lambda_1_::operator()
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::Unload(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this)
{
  CTopLevelWindow3D *v2; // rcx

  v2 = (CTopLevelWindow3D *)*((_QWORD *)this + 8);
  if ( *((_QWORD *)v2 + 29) )
  {
    CTopLevelWindow3D::StopAnimation(v2);
    CVisual::SetOpacity(*(CVisual **)(*(_QWORD *)(*((_QWORD *)this + 8) + 232LL) + 440LL), 1.0);
  }
  if ( *((_QWORD *)this + 20) )
  {
    std::_Func_class<void,>::operator()((__int64)this + 104);
  }
  if ( *((_QWORD *)this + 9) )
  {
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)this + 9);
  }
}
