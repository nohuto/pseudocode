/*
 * XREFs of ??$QueueTask@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@Z @ 0x180599FDC
 * Callers:
 *     ?_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x18059BE20 (-_CreateAndPinItem@CPinToStartScreen@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@Z @ 0x18059A124 (--0-$CTaskWrapper@V_lambda_f66bb4f3a2f8c4228883ab2976e8a674_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rbx
  LPVOID v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>::CTaskWrapper<_lambda_f66bb4f3a2f8c4228883ab2976e8a674_>(
                   v4,
                   a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(
         1u,
         0,
         CurrentThreadId,
         0,
         (struct Windows::Internal::IComPoolTask *)v3,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
