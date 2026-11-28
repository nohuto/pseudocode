/*
 * XREFs of ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z @ 0x18015C460
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_18de8cc4bee1270ed06cf4436492d081_@@@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@QEAA@$$QEAV_lambda_18de8cc4bee1270ed06cf4436492d081_@@@Z @ 0x1801512E4 (--$-0V_lambda_18de8cc4bee1270ed06cf4436492d081_@@@-$COperationLambdaVar@$0A@V_lambda_18de8cc4bee.c)
 *     ??$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDelegate@Internal@3@VCNoResult@63@VComTaskPoolHandler@63@U?$AsyncCausalityOptions@$1?AppointmentsManagerShowTimeFrameAsyncOperationName@@3QBGB$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAUIAsyncAction@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@@Z @ 0x1801530F4 (--$MakeAsyncHelper@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@UINilDeleg.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x18015D3E8 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowTimeFrameAsync(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rsi
  int CallingApplicationWindowAndVerifyVisibility; // r14d
  void *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+3Ch] [rbp-25h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-19h] BYREF
  __int64 v16; // [rsp+50h] [rbp-11h]
  __int64 v17; // [rsp+58h] [rbp-9h]
  char v18; // [rsp+60h] [rbp-1h]
  _QWORD v19[2]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v20[3]; // [rsp+78h] [rbp+17h] BYREF
  char v21; // [rsp+90h] [rbp+2Fh]
  HWND v22; // [rsp+98h] [rbp+37h]
  HWND v23; // [rsp+E0h] [rbp+7Fh] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v23 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v23,
                                                  &v15);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    v20[1] = v16;
    v20[2] = v17;
    v20[0] = v15;
    v22 = v23;
    v19[0] = a2;
    v19[1] = a3;
    v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    v21 = 0;
    v18 = 1;
    v13 = 1;
    v14 = 4LL;
    v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v4 = (void (__fastcall ***)(_QWORD, __int64))Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>(
                                                     (__int64)v9,
                                                     (__int64)v19);
    CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,Windows::Internal::INilDelegate,Windows::Internal::CNoResult,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncCausalityOptions<&unsigned short const near * const AppointmentsManagerShowTimeFrameAsyncOperationName,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
                                                    a4,
                                                    (__int64)&v13,
                                                    v10,
                                                    v11,
                                                    v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
