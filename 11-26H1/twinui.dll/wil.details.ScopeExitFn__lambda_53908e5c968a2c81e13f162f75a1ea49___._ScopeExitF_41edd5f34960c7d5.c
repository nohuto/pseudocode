/*
 * XREFs of wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3
 * Callees:
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()((ModalWindowExperienceManager **)a1);
  }
}
