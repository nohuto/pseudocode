/*
 * XREFs of ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Z @ 0x1801D1000
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801D7D68 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAUHSTRING__@@@23@UINilDelegate@Internal@3@VCHSTRINGResult@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCHSTRINGResult@Internal@Windows@@@01@@Z @ 0x1801D0D5C (--$MakeAsyncHelper@U-$IAsyncOperation@PEAUHSTRING__@@@Foundation@Windows@@U-$IAsyncOperationComp.c)
 *     ??0?$COperationLambda0@V?$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal@Windows@@VCHSTRINGResult@23@@Internal@Windows@@QEAA@AEBV_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Z @ 0x1801D1758 (--0-$COperationLambda0@V-$CCallAsyncLambda@V_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_@@@Internal.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler,_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v7 )
    v9 = Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_660fa29ce8d114f5ebc77ceb99aeb07c_>,Windows::Internal::CHSTRINGResult>(
           v7,
           a4);
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<HSTRING__ *>,Windows::Foundation::IAsyncOperationCompletedHandler<HSTRING__ *>,Windows::Internal::INilDelegate,Windows::Internal::CHSTRINGResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<String>",
           v8,
           v9);
}
