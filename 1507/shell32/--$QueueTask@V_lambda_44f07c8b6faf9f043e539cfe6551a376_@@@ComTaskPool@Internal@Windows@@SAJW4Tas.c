/*
 * XREFs of ??$QueueTask@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@Z @ 0x1805A0470
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@Z @ 0x1805A014C (--$Make@V-$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_44f07c8b6faf9f043e539cfe6551a376_>(
        __int64 a1,
        _DWORD *a2)
{
  void **v2; // rax
  void *v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  void *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (void **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_44f07c8b6faf9f043e539cfe6551a376_>,_lambda_44f07c8b6faf9f043e539cfe6551a376_ const &>(
                  &v8,
                  a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(
         1u,
         0,
         CurrentThreadId,
         0,
         (struct Windows::Internal::IComPoolTask *)v3,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v6;
}
