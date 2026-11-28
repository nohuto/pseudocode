/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_6185ddc735ea488847c82298d4da5628_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180097520
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800CE840 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180097610 (-OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6185ddc735ea488847c82298d4da5628_>::Run(
        __int64 a1)
{
  void (__fastcall *v1)(CMultitaskingViewControllerBase *__hidden, struct IMultitaskingViewFrame *); // rsi

  v1 = *(void (__fastcall **)(CMultitaskingViewControllerBase *__hidden, struct IMultitaskingViewFrame *))(**(_QWORD **)(a1 + 24) + 48LL);
  if ( v1 == CMultitaskingViewControllerBase::OnDisplayChange )
    CMultitaskingViewControllerBase::OnDisplayChange(
      *(CMultitaskingViewControllerBase **)(a1 + 24),
      *(struct IMultitaskingViewFrame **)(a1 + 16));
  else
    v1(*(CMultitaskingViewControllerBase **)(a1 + 24), *(struct IMultitaskingViewFrame **)(a1 + 16));
}
