/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(
        CAgileObjectContainer **a1)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((HSTRING_HEADER *)a1 + 1);
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
