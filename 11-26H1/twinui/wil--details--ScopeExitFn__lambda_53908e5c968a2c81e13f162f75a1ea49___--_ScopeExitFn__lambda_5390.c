/*
 * XREFs of wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___ @ 0x180266920
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18004F7DC (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1803BEB8A (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180266FD4 (_lambda_53908e5c968a2c81e13f162f75a1ea49_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()();
  }
  return result;
}
