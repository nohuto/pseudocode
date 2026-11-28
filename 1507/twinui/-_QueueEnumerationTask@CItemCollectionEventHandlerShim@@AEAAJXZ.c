/*
 * XREFs of ?_QueueEnumerationTask@CItemCollectionEventHandlerShim@@AEAAJXZ @ 0x1802B7BF8
 * Callers:
 *     ?OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1802B7760 (-OnGetCountDone@CItemCollectionEventHandlerShim@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_62bc7edd8801f06a63cb190d407499ea_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_62bc7edd8801f06a63cb190d407499ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_62bc7edd8801f06a63cb190d407499ea_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_62bc7edd8801f06a63cb190d407499ea_@@@Z @ 0x1802B7104 (--$Make@V-$CTaskWrapper@V_lambda_62bc7edd8801f06a63cb190d407499ea_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall CItemCollectionEventHandlerShim::_QueueEnumerationTask(CItemCollectionEventHandlerShim *this)
{
  Windows::Internal::ComTaskPool::CRemoteTask **v2; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v3; // rbx
  __int64 v4; // r14
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // edi
  volatile int *v7; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v9 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
  v2 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_62bc7edd8801f06a63cb190d407499ea_>,_lambda_62bc7edd8801f06a63cb190d407499ea_ const &>(
                                                         &v10,
                                                         &v9);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v10;
  v9 = v3;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9, v7);
  if ( this )
  {
    (*(void (__fastcall **)(CItemCollectionEventHandlerShim *))(*(_QWORD *)this + 16LL))(this);
    (*(void (__fastcall **)(CItemCollectionEventHandlerShim *))(*(_QWORD *)this + 16LL))(this);
  }
  return v6;
}
