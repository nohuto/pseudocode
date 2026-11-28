/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@@12@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Z @ 0x1800338D8
 * Callers:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@Z @ 0x180033888 (--$CreateAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@YA-AV-$ComPtr@UIA.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>,_lambda_3dc77c49d02b39724d10a3f91fc9897b_ const &>(
        _QWORD *a1,
        _OWORD *a2)
{
  char *v4; // rdi
  __int64 *v5; // r15
  __int64 v6; // rsi
  LPUNKNOWN v7; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v8; // rsi
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    ppunkMarshal = 0LL;
    *((_QWORD *)v4 + 1) = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v5 = (__int64 *)(v4 + 24);
    *((_QWORD *)v4 + 3) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v6 = *v5;
      if ( *v5 )
      {
        *v5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v4 + 24);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->Release)(v7);
    }
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAsyncCallback'};
    *((_QWORD *)v4 + 1) = &CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *((_DWORD *)v4 + 9) = 1;
    if ( v8 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL))(v8);
    *(_QWORD *)v4 = &CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::`vftable'{for `IAsyncCallback'};
    *((_QWORD *)v4 + 1) = &CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    *(_OWORD *)(v4 + 40) = *a2;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
