/*
 * XREFs of ??$QueueTask@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@Z @ 0x1803C1048
 * Callers:
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C3050 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@Z @ 0x1803C1234 (--0-$CTaskWrapper@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_9e8a90429c637a97ec3519ad9ab75ac8_>(
        unsigned int a1,
        __int64 a2)
{
  void *v4; // rbx
  LPVOID v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9e8a90429c637a97ec3519ad9ab75ac8_>::CTaskWrapper<_lambda_9e8a90429c637a97ec3519ad9ab75ac8_>(
                   v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(
         a1,
         0,
         CurrentThreadId,
         0,
         (struct Windows::Internal::IComPoolTask *)v4,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
