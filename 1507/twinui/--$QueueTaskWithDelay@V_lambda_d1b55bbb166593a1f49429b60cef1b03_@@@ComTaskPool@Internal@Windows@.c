/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@AEBV_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@Z @ 0x18046B12C
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18046D130 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@Z @ 0x18046B2B4 (--0-$CTaskWrapper@V_lambda_d1b55bbb166593a1f49429b60cef1b03_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_d1b55bbb166593a1f49429b60cef1b03_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        IUnknown *a5,
        __int64 a6)
{
  IUnknown *v6; // rbx
  void *v9; // rax
  unsigned __int32 v10; // ebx
  volatile int *v11; // rdx

  v6 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v6 = (IUnknown *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1b55bbb166593a1f49429b60cef1b03_>::CTaskWrapper<_lambda_d1b55bbb166593a1f49429b60cef1b03_>(
                       v9,
                       a6);
  a5 = v6;
  v10 = Windows::Internal::ComTaskPool::RunTask(1u, 4u, a3, a4, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(
    (Windows::Internal::ComTaskPool::CRemoteTask **)&a5,
    v11);
  return v10;
}
