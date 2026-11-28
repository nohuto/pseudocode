/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_6c470511894c5a25ab7593e9015e42b7_@@@Z @ 0x180354B78
 * Callers:
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18035616C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007C468 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007D470 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_6c470511894c5a25ab7593e9015e42b7_@@@Z @ 0x180354BF4 (--0-$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@QEA.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_6c470511894c5a25ab7593e9015e42b7_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v4; // rbx
  LPVOID v6; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v4 = (void *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c470511894c5a25ab7593e9015e42b7_>::CTaskWrapper<_lambda_6c470511894c5a25ab7593e9015e42b7_>(
                   v6,
                   a4);
  v10 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(
         3u,
         0,
         CurrentThreadId,
         4000,
         (struct Windows::Internal::IComPoolTask *)v4,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
