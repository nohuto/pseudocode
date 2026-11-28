/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@Z @ 0x1804846E0
 * Callers:
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1804849F0 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@Z @ 0x180484508 (--$Make@V-$CTaskWrapper@V_lambda_067d1c00a219d1e8cac6026210d5ac6e_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_067d1c00a219d1e8cac6026210d5ac6e_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v5; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v6; // rbx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v9; // ebx
  volatile int *v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v13; // [rsp+38h] [rbp-10h] BYREF

  v5 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_067d1c00a219d1e8cac6026210d5ac6e_>,_lambda_067d1c00a219d1e8cac6026210d5ac6e_ const &>(
                                                         &v12,
                                                         a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v12;
  v13 = v6;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 10000, (IUnknown *)v6, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v13, v10);
  return v9;
}
