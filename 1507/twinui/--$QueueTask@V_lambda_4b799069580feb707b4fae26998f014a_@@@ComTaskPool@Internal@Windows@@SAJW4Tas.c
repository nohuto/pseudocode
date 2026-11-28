/*
 * XREFs of ??$QueueTask@V_lambda_4b799069580feb707b4fae26998f014a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_4b799069580feb707b4fae26998f014a_@@@Z @ 0x180375EE0
 * Callers:
 *     ?FireCompletion@?$AsyncOperation@U?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@23@V?$CBasicResult@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x180376C50 (-FireCompletion@-$AsyncOperation@U-$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationMo.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4b799069580feb707b4fae26998f014a_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_4b799069580feb707b4fae26998f014a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4b799069580feb707b4fae26998f014a_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_4b799069580feb707b4fae26998f014a_@@@Z @ 0x180375B74 (--$Make@V-$CTaskWrapper@V_lambda_4b799069580feb707b4fae26998f014a_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_4b799069580feb707b4fae26998f014a_>(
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

  v2 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4b799069580feb707b4fae26998f014a_>,_lambda_4b799069580feb707b4fae26998f014a_ const &>(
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
