/*
 * XREFs of _lambda_a1322070d2ab9de59c9465ff411c14fd_::__lambda_a1322070d2ab9de59c9465ff411c14fd_
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     _CMultitaskingViewHotKeyHandler::_OnAltTab_::_1_::dtor$3
 *     CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::_CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_a1322070d2ab9de59c9465ff411c14fd_::__lambda_a1322070d2ab9de59c9465ff411c14fd_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
