/*
 * XREFs of ?StaticPowerNotificationCallback@BroadcastDVRComponent@@CAKPEAXK0@Z @ 0x1800BDF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WrapWithTask@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_885631d885e59f1b5ad849bc2ff84272_@@@Z @ 0x1801FE32C (--$WrapWithTask@V_lambda_885631d885e59f1b5ad849bc2ff84272_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::StaticPowerNotificationCallback(
        volatile signed __int32 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rax
  unsigned int v6; // ebx
  IUnknown **v7; // rax
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  unsigned int (__fastcall *v10)(__int64, volatile int *); // rbx
  volatile int *v11; // rdx
  unsigned int (__fastcall *v12)(__int64, volatile int *); // rbx
  volatile signed __int32 *v13; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+18h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v15; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    v4 = *a3 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    if ( *a3 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
      v4 = a3[1] - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    if ( !v4 )
    {
      if ( *((_BYTE *)a3 + 20) )
      {
        _InterlockedCompareExchange(a1 + 99, 1, 0);
      }
      else if ( _InterlockedCompareExchange(a1 + 99, 0, 1) == 1 )
      {
        v14 = a1;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
        v13 = a1;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
        v6 = *((_DWORD *)a1 + 46);
        v7 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_885631d885e59f1b5ad849bc2ff84272_>(
                            &v15,
                            &v13);
        Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, *v7, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v15, v8);
        v13 = 0LL;
        v10 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)a1 + 16LL);
        if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)a1,
            v9);
        else
          ((void (__fastcall *)(volatile signed __int32 *))v10)(a1);
        v14 = 0LL;
        v12 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)a1 + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)a1,
            v11);
        else
          ((void (__fastcall *)(volatile signed __int32 *))v12)(a1);
      }
    }
  }
  return 0LL;
}
