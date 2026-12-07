/*
 * XREFs of wil::details::lambda_call__lambda_e9e7ef1b468aeb6cfbb16ecd3cd742a1___::_lambda_call__lambda_e9e7ef1b468aeb6cfbb16ecd3cd742a1___
 * Callers:
 *     __lambda_91d4bb5687896a57b5c87178e909e955_::operator()_::_1_::dtor$1
 * Callees:
 *     ?RemovePaneViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 */

void __fastcall wil::details::lambda_call__lambda_e9e7ef1b468aeb6cfbb16ecd3cd742a1___::_lambda_call__lambda_e9e7ef1b468aeb6cfbb16ecd3cd742a1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    PeoplePaneViewManager::RemovePaneViewInfoForContactId(*(RTL_SRWLOCK **)a1, **(const unsigned __int16 ***)(a1 + 8));
  }
}
