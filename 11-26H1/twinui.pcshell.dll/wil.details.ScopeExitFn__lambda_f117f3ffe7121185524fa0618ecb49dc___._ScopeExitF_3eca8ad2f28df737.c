/*
 * XREFs of wil::details::ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___::_ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___
 * Callers:
 *     _AccessibilityExperienceManager::_CreateModalExperienceAsync_::_1_::dtor$6
 * Callees:
 *     _lambda_f117f3ffe7121185524fa0618ecb49dc_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___::_ScopeExitFn__lambda_f117f3ffe7121185524fa0618ecb49dc___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    lambda_f117f3ffe7121185524fa0618ecb49dc_::operator()(a1);
  }
}
