/*
 * XREFs of ??$QueueTask@V_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@Z @ 0x1803FC79C
 * Callers:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCPickerFileType@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18040D108 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCPickerFileType@@$0A@@@IEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@Z @ 0x1803FCBC0 (--$WrapWithTask@V_lambda_d1b6a3929b013a40178de80e993fd6ae_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_d1b6a3929b013a40178de80e993fd6ae_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  IUnknown **v6; // rax
  unsigned __int32 v7; // ebx
  volatile int *v8; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = (Windows::Internal::ComTaskPool::CRemoteTask *)-2LL;
  v6 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d1b6a3929b013a40178de80e993fd6ae_>(v10, a4);
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, a2, a3, 0, *v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10, v8);
  return v7;
}
