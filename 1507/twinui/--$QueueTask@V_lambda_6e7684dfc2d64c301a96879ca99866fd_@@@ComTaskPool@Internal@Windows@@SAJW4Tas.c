/*
 * XREFs of ??$QueueTask@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@Z @ 0x1804A4A04
 * Callers:
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A50A0 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@Z @ 0x1804A4AE8 (--0-$CTaskWrapper@V_lambda_6e7684dfc2d64c301a96879ca99866fd_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_6e7684dfc2d64c301a96879ca99866fd_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  void *v7; // rax
  unsigned __int32 v8; // ebx
  volatile int *v9; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = (Windows::Internal::ComTaskPool::CRemoteTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6e7684dfc2d64c301a96879ca99866fd_>::CTaskWrapper<_lambda_6e7684dfc2d64c301a96879ca99866fd_>(
                                                          v7,
                                                          a4);
  v11 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(0, 2u, a3, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11, v9);
  return v8;
}
