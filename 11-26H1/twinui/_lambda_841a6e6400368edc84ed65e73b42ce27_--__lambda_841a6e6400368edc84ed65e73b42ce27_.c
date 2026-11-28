/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x18034B6C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x18034B710 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--_CTask.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18034C3F0 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 */

unsigned int __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(
        CAgileObjectContainer **a1)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)(a1 + 3));
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
