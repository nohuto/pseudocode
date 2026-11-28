/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_ @ 0x18033CCC0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___ @ 0x18033CD38 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___--_CTask.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033D5EC (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x180332100 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_(
        volatile int **a1)
{
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)(a1 + 1));
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
