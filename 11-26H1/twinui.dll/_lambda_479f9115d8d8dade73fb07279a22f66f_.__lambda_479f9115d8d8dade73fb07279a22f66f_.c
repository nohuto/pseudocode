/*
 * XREFs of _lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 *     wil::details::ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___::_ScopeExitFn__lambda_479f9115d8d8dade73fb07279a22f66f___
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_479f9115d8d8dade73fb07279a22f66f_::__lambda_479f9115d8d8dade73fb07279a22f66f_(__int64 a1)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(a1 + 16);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
