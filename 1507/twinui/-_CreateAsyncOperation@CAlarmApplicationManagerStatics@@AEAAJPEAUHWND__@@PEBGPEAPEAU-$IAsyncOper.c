/*
 * XREFs of ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803779B4
 * Callers:
 *     ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180377B20 (-_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU-$IAsyncOperation@W4AlarmA.c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x18007C8B8 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180375A18 (--$CreateRefCountedObj@VString@Internal@Windows@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VString@In.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@Windows@@W4AlarmAccessStatus@Background@ApplicationModel@3@VComTaskPoolHandler@23@V_lambda_edaefec6b0f01a60b04d490faab7e6c5_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@1@W4TrustLevel@@AEBV_lambda_edaefec6b0f01a60b04d490faab7e6c5_@@@Z @ 0x180375E50 (--$MakeAsyncOperation@V-$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_CreateAsyncOperation(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  int v7; // esi
  __int64 v8; // r8
  _DWORD v10[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  const WCHAR *v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a1;
  *a4 = 0LL;
  CreateRefCountedObj<Windows::Internal::String>(&v13);
  v6 = v13;
  if ( v13 )
    v7 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(v13 + 8), &v14);
  else
    v7 = -2147024882;
  if ( v7 >= 0 )
  {
    v11 = a2;
    v12 = v6;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    v10[2] = 0;
    v10[0] = 1;
    v10[1] = 4;
    v7 = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<enum Windows::ApplicationModel::Background::AlarmAccessStatus,0>,enum Windows::ApplicationModel::Background::AlarmAccessStatus,Windows::Internal::ComTaskPoolHandler,_lambda_edaefec6b0f01a60b04d490faab7e6c5_>(
           (__int64)v10,
           a4,
           v8,
           &v11);
    if ( !v6 )
      return (unsigned int)v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
