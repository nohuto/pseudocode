/*
 * XREFs of ??$QueueTask@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Z @ 0x18020259C
 * Callers:
 *     ??$_RunAsyncTask@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@Z @ 0x18020283C (--$_RunAsyncTask@V_lambda_695f7225eef7a2bf94c2f5a21e669a9c_@@@CShellChromeControls@@AEAAJPEAUIIm.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@Z @ 0x1802021F4 (--$Make@V-$CTaskWrapper@V_lambda_90b769c2ec7a3c52f9b24d311b3de29f_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_90b769c2ec7a3c52f9b24d311b3de29f_>(
        __int64 a1,
        _QWORD *a2)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v2; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  volatile int *v7; // rdx
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+58h] [rbp+20h] BYREF

  v2 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_90b769c2ec7a3c52f9b24d311b3de29f_>,_lambda_90b769c2ec7a3c52f9b24d311b3de29f_ const &>(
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
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (IUnknown *)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v7);
  return v6;
}
