/*
 * XREFs of ?InvokeSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x18038E520
 * Callers:
 *     ?InvokeSwitchItem@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180384EA0 (-InvokeSwitchItem@CAllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18038BF70 (-InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_e9b34842d0ebd37756d9d419b5816843_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_e9b34842d0ebd37756d9d419b5816843_@@@Z @ 0x18038E310 (--$Make@V-$CTaskWrapper@V_lambda_e9b34842d0ebd37756d9d419b5816843_@@@ComTaskPool@Internal@Window.c)
 *     _lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_ @ 0x18038E3BC (_lambda_e9b34842d0ebd37756d9d419b5816843_--__lambda_e9b34842d0ebd37756d9d419b5816843_.c)
 */

void __fastcall CMultitaskingViewControllerBase::InvokeSwitchItem(
        CMultitaskingViewControllerBase *this,
        struct ISwitchItem *a2)
{
  IUnknown *v4; // rbx
  Windows::Internal::ComTaskPool::CRemoteTask **v5; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v6; // rbx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // eax
  volatile int *v9; // rdx
  Windows::Internal::ComTaskPool::CRemoteTask *v10; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+80h] [rbp+28h] BYREF
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  IUnknown *v15; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  (**(void (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
    a2,
    &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
    &v13);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v16);
  v15 = (IUnknown *)*((_QWORD *)this + 3);
  v4 = v15;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
  CoAllowSetForegroundWindow(v4, 0LL);
  v11 = v4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
  v12[0] = v16;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v12);
  v5 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e9b34842d0ebd37756d9d419b5816843_>,_lambda_e9b34842d0ebd37756d9d419b5816843_ const &>(
                                                         &v14,
                                                         &v11);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v14;
  v10 = v6;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10, v9);
  lambda_e9b34842d0ebd37756d9d419b5816843_::__lambda_e9b34842d0ebd37756d9d419b5816843_((__int64 *)&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
