/*
 * XREFs of ??$MakeAsyncOperation@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@W4BackgroundAccessStatus@Background@ApplicationModel@3@VComTaskPoolHandler@23@V_lambda_d3f2c959185f8856de2817924ca7dce4_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_d3f2c959185f8856de2817924ca7dce4_@@@Z @ 0x180378FFC
 * Callers:
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18037A8B0 (-_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOperation@W4Backg.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x180378F0C (--$MakeAsyncHelper@U-$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windo.c)
 */

__int64 __fastcall Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,enum Windows::ApplicationModel::Background::BackgroundAccessStatus,Windows::Internal::ComTaskPoolHandler,_lambda_d3f2c959185f8856de2817924ca7dce4_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // r9

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *v7 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_d3f2c959185f8856de2817924ca7dce4_>,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>>::`vftable';
    v7[1] = *a4;
    v7[2] = a4[1];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v7 + 2);
  }
  else
  {
    v7 = 0LL;
  }
  return Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::BackgroundAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::BackgroundAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Background.BackgroundAccessStatus>",
           v8,
           (__int64)v7);
}
