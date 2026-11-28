/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d546097c6878b8b67deeeab67c3549e1_@@@Z @ 0x1804AFA6C
 * Callers:
 *     ??$QueueTask@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_d546097c6878b8b67deeeab67c3549e1_@@@Z @ 0x1804AF6F8 (--$QueueTask@V_lambda_d546097c6878b8b67deeeab67c3549e1_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x18006BD30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d546097c6878b8b67deeeab67c3549e1_>::CTaskWrapper<_lambda_d546097c6878b8b67deeeab67c3549e1_>(
        _QWORD *a1,
        __int64 *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)a1);
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d546097c6878b8b67deeeab67c3549e1_>::`vftable';
  v5 = *a2;
  a1[2] = *a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 44), v4);
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>((__int64)(a1 + 3), (__int64)(a2 + 1));
  a1[3] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  return a1;
}
