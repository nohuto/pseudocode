/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_cadc206c0005dc39401f6430969664df_@@@Z @ 0x18000BC00
 * Callers:
 *     ??$RelaunchExperienceWithDelay@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18000BB7C (--$RelaunchExperienceWithDelay@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@@YAX.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_cadc206c0005dc39401f6430969664df_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_cadc206c0005dc39401f6430969664df_@@@Z @ 0x18000BC84 (--$Make@V-$CTaskWrapper@V_lambda_cadc206c0005dc39401f6430969664df_@@@ComTaskPool@Internal@Window.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_cadc206c0005dc39401f6430969664df_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cadc206c0005dc39401f6430969664df_>,_lambda_cadc206c0005dc39401f6430969664df_ const &>(
                    &v11,
                    a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v11;
  v10[0] = v5;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(3LL, 0LL, CurrentThreadId, 2000LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
