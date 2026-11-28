/*
 * XREFs of ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18000F320
 * Callers:
 *     <none>
 * Callees:
 *     ??$WrapWithTask@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_21fc13c291539fc948445870aa02c7b5_@@@Z @ 0x18000F424 (--$WrapWithTask@V_lambda_21fc13c291539fc948445870aa02c7b5_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::OnIdleStateChanged(BroadcastDVRComponent *this, int a2)
{
  char *v4; // rdi
  unsigned int v5; // ebx
  int v6; // ebx
  void (__fastcall *v7)(char *); // rsi
  void (__fastcall *v8)(char *); // rsi
  int v10[2]; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+38h] [rbp-30h] BYREF
  char *v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v14; // [rsp+70h] [rbp+8h] BYREF
  char v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = (char *)this - 104;
  v14 = (char *)this - 104;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
  if ( *((_BYTE *)this + 288) )
  {
    v11 = a2;
    v12 = v4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    v5 = *((_DWORD *)this + 20);
    *(_QWORD *)v10 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_21fc13c291539fc948445870aa02c7b5_>(
                                  &v15,
                                  &v11);
    v6 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v5, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v15);
    if ( v4 )
    {
      v12 = 0LL;
      v7 = *(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
      else
        v7(v4);
    }
    if ( v6 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x5CE,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6,
        v10[0]);
  }
  else
  {
    v6 = 0;
  }
  if ( v4 )
  {
    v14 = 0LL;
    v8 = *(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v8(v4);
  }
  return (unsigned int)v6;
}
