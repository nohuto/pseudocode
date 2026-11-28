/*
 * XREFs of ??$QueueTask@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_f26ad50ab25846536a6fd55457256d94_@@@Z @ 0x1804AE5C0
 * Callers:
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1804AEC14 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_f26ad50ab25846536a6fd55457256d94_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_f26ad50ab25846536a6fd55457256d94_@@@Z @ 0x1804AE470 (--$Make@V-$CTaskWrapper@V_lambda_f26ad50ab25846536a6fd55457256d94_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f26ad50ab25846536a6fd55457256d94_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v4; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v5; // rbx
  __int64 v6; // rsi
  unsigned __int32 v7; // ebx
  volatile int *v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // [rsp+38h] [rbp-10h] BYREF

  v4 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f26ad50ab25846536a6fd55457256d94_>,_lambda_f26ad50ab25846536a6fd55457256d94_ const &>(
                                                         &v10,
                                                         a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v10;
  v11 = v5;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, 0, 0, (IUnknown *)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11, v8);
  return v7;
}
