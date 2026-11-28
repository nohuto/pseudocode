/*
 * XREFs of ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18025EB40
 * Callers:
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x18025E6C0 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4AlarmAccess.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18015D4AC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18025CE14 (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@@01@@Z @ 0x18025D0BC (--$MakeAsyncHelper@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@.c)
 *     Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___lambda_0e153ef6b42f99a28055a976238d06b8___ @ 0x18025D17C (Windows--Internal--MakeOpLambda_0_Windows--Internal--CBasicResult_enum_Windows--ApplicationModel.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_CreateAsyncOperation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 *a4)
{
  __int64 v7; // rbx
  int v8; // edi
  _QWORD *v9; // rax
  __int64 v10; // r9
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+34h] [rbp-24h]
  __int64 v14; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = a1;
  *a4 = 0LL;
  CreateRefCountedObj<Windows::Internal::String,>(&v16);
  v7 = v16;
  if ( v16 )
  {
    if ( a3 )
      v8 = Windows::Internal::String::_InitializeHelper((HSTRING *)(v16 + 8), a3);
    else
      v8 = -2147467261;
    if ( v8 >= 0 )
    {
      v14 = a2;
      v15 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v12 = 1;
      v13 = 4LL;
      v9 = Windows::Internal::MakeOpLambda_0_Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::AlarmAccessStatus_0___lambda_0e153ef6b42f99a28055a976238d06b8___(&v14);
      v8 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::ApplicationModel::Background::AlarmAccessStatus>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
             a4,
             (__int64)&v12,
             (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Background.AlarmAccessStatus>",
             v10,
             (__int64)v9);
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
