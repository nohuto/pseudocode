/*
 * XREFs of wil::details::lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___::_lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___
 * Callers:
 *     _CTopLevelWindow::CreateWindowTarget_::_1_::dtor$0
 * Callees:
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 */

__int64 __fastcall wil::details::lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___::_lambda_call__CTopLevelWindow::CreateWindowTarget_::_15_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CTopLevelWindow::DestroyWindowTarget(*(CTopLevelWindow **)a1);
  }
  return result;
}
