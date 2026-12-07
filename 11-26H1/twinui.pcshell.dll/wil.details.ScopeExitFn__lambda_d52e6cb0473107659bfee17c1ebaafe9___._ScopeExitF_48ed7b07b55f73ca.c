/*
 * XREFs of wil::details::ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___::_ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___
 * Callers:
 *     _PeoplePaneViewManager::LaunchPeopleShare_::_1_::dtor$2
 * Callees:
 *     ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___::_ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    PeoplePaneViewManager::RemovePendingShareViewInfoForContactId(
      *(RTL_SRWLOCK **)a1,
      **(const unsigned __int16 ***)(a1 + 8));
  }
}
