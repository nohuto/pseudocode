/*
 * XREFs of ??$QueueTask@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x18046F5D0
 * Callers:
 *     ExecuteItemCommandAsync @ 0x18047344C (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_de1196f62418d903d86bbae853bdb7eb_@@@Z @ 0x18046FBB0 (--0-$CTaskWrapper@V_lambda_de1196f62418d903d86bbae853bdb7eb_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_de1196f62418d903d86bbae853bdb7eb_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v4; // rbx
  LPVOID v6; // rax
  unsigned int v7; // ebx
  void *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de1196f62418d903d86bbae853bdb7eb_>::CTaskWrapper<_lambda_de1196f62418d903d86bbae853bdb7eb_>(
                   v6,
                   a4);
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 1u, 0, 0, (struct Windows::Internal::IComPoolTask *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
