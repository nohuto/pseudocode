/*
 * XREFs of wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___
 * Callers:
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedResize_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_72862c58ddef9529ef5a2c694cccf94c_::operator()
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___::_ScopeExitFn__lambda_72862c58ddef9529ef5a2c694cccf94c___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_72862c58ddef9529ef5a2c694cccf94c_::operator()((__int64 **)a1);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
