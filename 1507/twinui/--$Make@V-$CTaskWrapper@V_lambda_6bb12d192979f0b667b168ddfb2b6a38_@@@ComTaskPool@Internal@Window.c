/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@Z @ 0x1804C6D60
 * Callers:
 *     ??$QueueTaskWithDelay@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@Z @ 0x1804C6DFC (--$QueueTaskWithDelay@V_lambda_6bb12d192979f0b667b168ddfb2b6a38_@@@ComTaskPool@Internal@Windows@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6bb12d192979f0b667b168ddfb2b6a38_>,_lambda_6bb12d192979f0b667b168ddfb2b6a38_ const &>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  volatile int *v6; // rdx
  __int64 v7; // rcx

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6bb12d192979f0b667b168ddfb2b6a38_>::`vftable';
    v7 = *a2;
    v5[2] = *a2;
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        v7,
        v6);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
