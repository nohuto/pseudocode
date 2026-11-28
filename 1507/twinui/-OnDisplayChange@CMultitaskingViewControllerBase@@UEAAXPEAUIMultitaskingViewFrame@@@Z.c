/*
 * XREFs of ?OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180097610
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6185ddc735ea488847c82298d4da5628_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180097520 (-Run@-$CTaskWrapper@V_lambda_6185ddc735ea488847c82298d4da5628_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewControllerBase::OnDisplayChange(
        CMultitaskingViewControllerBase *this,
        struct IMultitaskingViewFrame *a2)
{
  CMultitaskingViewControllerBase::_DismissView((CMultitaskingViewControllerBase *)((char *)this - 8));
}
