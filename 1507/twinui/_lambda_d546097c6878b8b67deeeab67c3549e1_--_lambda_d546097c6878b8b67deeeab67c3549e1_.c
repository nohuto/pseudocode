/*
 * XREFs of _lambda_d546097c6878b8b67deeeab67c3549e1_::_lambda_d546097c6878b8b67deeeab67c3549e1_ @ 0x1804AF9B8
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x18006BD30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall lambda_d546097c6878b8b67deeeab67c3549e1_::_lambda_d546097c6878b8b67deeeab67c3549e1_(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3)
{
  __int64 v4; // r10
  __int64 v5; // rcx

  v4 = a3;
  v5 = *(_QWORD *)a2;
  *a1 = *(_QWORD *)a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 44), a2);
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>((__int64)(a1 + 1), v4);
  a1[1] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  return a1;
}
