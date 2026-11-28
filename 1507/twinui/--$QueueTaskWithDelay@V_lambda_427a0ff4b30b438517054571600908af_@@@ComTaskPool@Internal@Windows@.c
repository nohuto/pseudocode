/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_427a0ff4b30b438517054571600908af_@@@Z @ 0x18036C868
 * Callers:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18036C904 (--$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@Y.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_427a0ff4b30b438517054571600908af_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_427a0ff4b30b438517054571600908af_@@@Z @ 0x18036C7C0 (--$Make@V-$CTaskWrapper@V_lambda_427a0ff4b30b438517054571600908af_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_427a0ff4b30b438517054571600908af_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct AgileGitPtr *a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v4; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v5; // rbx
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  unsigned __int32 v8; // ebx
  volatile int *v9; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v4 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_427a0ff4b30b438517054571600908af_>,_lambda_427a0ff4b30b438517054571600908af_ const &>(
                                                         &v12,
                                                         a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v12;
  v11 = v5;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 2000, (IUnknown *)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11, v9);
  return v8;
}
