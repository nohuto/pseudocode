/*
 * XREFs of ??$QueueTask@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Z @ 0x180206A84
 * Callers:
 *     ?LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x18020F2A0 (-LogLocalResultClick@CConnectedSearchShellService@@UEAAJPEBG0W4UI_INPUT_METHOD@@PEAUIViewportDat.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@Z @ 0x1802054E0 (--$Make@V-$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v5; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v6; // rbx
  __int64 v7; // rsi
  unsigned __int32 v8; // ebx
  volatile int *v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v12; // [rsp+38h] [rbp-10h] BYREF

  v5 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_>,_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_ const &>(
                                                         &v11,
                                                         a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v11;
  v12 = v6;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, (IUnknown *)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12, v9);
  return v8;
}
