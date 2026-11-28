/*
 * XREFs of ??$QueueTask@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_59bf89f12135b1575d285fb9246c53a4_@@@Z @ 0x18012E010
 * Callers:
 *     ?_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ @ 0x18010DC4C (-_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_59bf89f12135b1575d285fb9246c53a4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_59bf89f12135b1575d285fb9246c53a4_@@@Z @ 0x18012E088 (--$Make@V-$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Window.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_59bf89f12135b1575d285fb9246c53a4_>()
{
  Windows::Internal::ComTaskPool::CRemoteTask **v0; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v1; // rbx
  __int64 v2; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v4; // ebx
  volatile int *v5; // rdx
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v8; // [rsp+58h] [rbp+20h] BYREF

  v0 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_59bf89f12135b1575d285fb9246c53a4_>,_lambda_59bf89f12135b1575d285fb9246c53a4_ const &>(&v7);
  v1 = *v0;
  *v0 = 0LL;
  v2 = v7;
  v8 = v1;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8, v5);
  return v4;
}
