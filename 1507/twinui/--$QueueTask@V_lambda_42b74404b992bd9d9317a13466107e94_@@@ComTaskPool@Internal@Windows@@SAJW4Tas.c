/*
 * XREFs of ??$QueueTask@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_42b74404b992bd9d9317a13466107e94_@@@Z @ 0x18039DFDC
 * Callers:
 *     ??$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIVirtualDesktopItemController@@@WRL@Microsoft@@P8IVirtualDesktopItemController@@EAAXPEAUIVirtualDesktopItem@@@ZV?$ComPtr@UIVirtualDesktopItem@@@23@@Z @ 0x18039B5A0 (--$CallControllerAsync@UIVirtualDesktopItemController@@UIVirtualDesktopItem@@@AsyncControllerHel.c)
 *     ?v_OnDrop@CVirtualDesktopNewElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039ED60 (-v_OnDrop@CVirtualDesktopNewElement@@MEAA-AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingVi.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_42b74404b992bd9d9317a13466107e94_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_42b74404b992bd9d9317a13466107e94_@@@Z @ 0x18039DF2C (--$Make@V-$CTaskWrapper@V_lambda_42b74404b992bd9d9317a13466107e94_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_42b74404b992bd9d9317a13466107e94_>(
        unsigned int a1,
        _QWORD *a2)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v3; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  __int64 v5; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  volatile int *v8; // rdx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // [rsp+68h] [rbp+20h] BYREF

  v3 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_42b74404b992bd9d9317a13466107e94_>,_lambda_42b74404b992bd9d9317a13466107e94_ const &>(
                                                         &v10,
                                                         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v10;
  v11 = v4;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11, v8);
  return v7;
}
