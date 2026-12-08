/*
 * XREFs of ??1hresult_error@winrt@@QEAA@XZ
 * Callers:
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 *     _winrt::to_hresult_::_1_::catch$15
 *     _winrt::to_hresult_::_1_::catch$16
 *     _winrt::to_hresult_::_1_::catch$17
 * Callees:
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::hresult_error::~hresult_error(OLECHAR **this)
{
  struct IUnknown *v2; // rcx

  v2 = (struct IUnknown *)(this + 2);
  if ( v2->lpVtbl )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v2);
  }
  winrt::handle_type<winrt::impl::bstr_traits>::close(this);
}
