/*
 * XREFs of wil::details::lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___::_lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___
 * Callers:
 *     _CAcrylicSheet::StopAnimations_::_1_::dtor$0
 * Callees:
 *     ?UnRegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall wil::details::lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___::_lambda_call__CAcrylicSheet::StopAnimations_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CAcrylicSheet::UnRegisterGlobalTimer(*(CAcrylicSheet **)a1);
  }
  return result;
}
