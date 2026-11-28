/*
 * XREFs of _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18034B698
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x18034B6E8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--_CTask.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x18034BE64 (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180033820 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_(__int64 a1)
{
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)(a1 + 24));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(a1);
}
