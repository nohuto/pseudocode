/*
 * XREFs of ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$1
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7
 *     _winrt::to_hresult_::_1_::catch$13
 *     _winrt::to_hresult_::_1_::catch$15
 *     _winrt::to_hresult_::_1_::catch$16
 *     _winrt::to_hresult_::_1_::catch$17
 * Callees:
 *     ??$try_as@UIErrorInfo@impl@winrt@@UIRestrictedErrorInfo@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIErrorInfo@impl@winrt@@@1@PEAUIRestrictedErrorInfo@01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     SetErrorInfo_0
 */

_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdx
  IErrorInfo *perrinfo; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 16);
  if ( v4 )
  {
    winrt::impl::try_as<winrt::impl::IErrorInfo,winrt::impl::IRestrictedErrorInfo,0>(&perrinfo, v4);
    SetErrorInfo_0(0, perrinfo);
    if ( perrinfo )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&perrinfo);
    }
  }
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
