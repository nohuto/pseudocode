/*
 * XREFs of ??$QueueTask@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_93b7a352296cea6a352d01a936244cba_@@@Z @ 0x18007C3F0
 * Callers:
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DC40 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_93b7a352296cea6a352d01a936244cba_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_93b7a352296cea6a352d01a936244cba_@@@Z @ 0x18007CA04 (--$Make@V-$CTaskWrapper@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Window.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask<_lambda_93b7a352296cea6a352d01a936244cba_>()
{
  __int64 *v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v0 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_93b7a352296cea6a352d01a936244cba_>,_lambda_93b7a352296cea6a352d01a936244cba_ const &>(&v6);
  v1 = *v0;
  *v0 = 0LL;
  v2 = v6;
  v7 = v1;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = Windows::Internal::ComTaskPool::RunTask(1LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v7);
  return v4;
}
