/*
 * XREFs of ?_RequestImmersiveWindowIconic@CIconicRepresentationLoader@@AEAAXPEAUHWND__@@AEBUtagSIZE@@@Z @ 0x180270A00
 * Callers:
 *     ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x180270640 (-OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_f73dca3bff810014659c86b92d556d8c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_f73dca3bff810014659c86b92d556d8c_@@@Z @ 0x1802705A8 (--$Make@V-$CTaskWrapper@V_lambda_f73dca3bff810014659c86b92d556d8c_@@@ComTaskPool@Internal@Window.c)
 */

void __fastcall CIconicRepresentationLoader::_RequestImmersiveWindowIconic(
        CIconicRepresentationLoader *this,
        HWND a2,
        const struct tagSIZE *a3)
{
  DWORD CurrentThreadId; // ebp
  Windows::Internal::ComTaskPool::CRemoteTask **v4; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v5; // rbx
  CIconicRepresentationLoader *v6; // rsi
  volatile int *v7; // rdx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  CIconicRepresentationLoader *v9; // [rsp+60h] [rbp+8h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+68h] [rbp+10h] BYREF

  v9 = this;
  DWORD2(v8) = a3->cx;
  *(_QWORD *)&v8 = a2;
  CurrentThreadId = GetCurrentThreadId();
  v4 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f73dca3bff810014659c86b92d556d8c_>,_lambda_f73dca3bff810014659c86b92d556d8c_ const &>(
                                                         &v9,
                                                         &v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(CIconicRepresentationLoader *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Windows::Internal::ComTaskPool::RunTask(0, 2u, CurrentThreadId, 0, (IUnknown *)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v7);
}
