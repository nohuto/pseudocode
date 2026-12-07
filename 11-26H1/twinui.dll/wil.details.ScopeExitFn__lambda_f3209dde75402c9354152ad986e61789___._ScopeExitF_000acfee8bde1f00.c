/*
 * XREFs of wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0
 * Callees:
 *     _lambda_f3209dde75402c9354152ad986e61789_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___(
        _BYTE *a1)
{
  if ( a1[16] )
  {
    a1[16] = 0;
    lambda_f3209dde75402c9354152ad986e61789_::operator()(a1);
  }
}
