/*
 * XREFs of ??$QueueTask@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Z @ 0x1804DA640
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x1804DB550 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_327481c3689b08b9c9670d24031ec8da_@@@Z @ 0x1804DA5A8 (--$Make@V-$CTaskWrapper@V_lambda_327481c3689b08b9c9670d24031ec8da_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_327481c3689b08b9c9670d24031ec8da_>(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v2; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  volatile int *v7; // rdx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+58h] [rbp+20h] BYREF

  v2 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_327481c3689b08b9c9670d24031ec8da_>,_lambda_327481c3689b08b9c9670d24031ec8da_ const &>(
                                                         &v9,
                                                         a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v9;
  v10 = v3;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, 0, (IUnknown *)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v7);
  return v6;
}
