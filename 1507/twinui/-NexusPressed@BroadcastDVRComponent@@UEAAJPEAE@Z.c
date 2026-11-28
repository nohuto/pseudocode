/*
 * XREFs of ?NexusPressed@BroadcastDVRComponent@@UEAAJPEAE@Z @ 0x1801FEC20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800BB994 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WrapWithTask@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@Z @ 0x1801FE264 (--$WrapWithTask@V_lambda_2f485e9c95c944fbb59566d051a1fd52_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::NexusPressed(BroadcastDVRComponent *this, bool *a2)
{
  int IsExclusiveNexusEnabledInRegistry; // esi
  char v5; // dl
  char *v6; // rdi
  unsigned int v7; // ebx
  IUnknown **v8; // rax
  volatile int *v9; // rdx
  volatile int *v10; // rdx
  unsigned int (__fastcall *v11)(__int64, volatile int *); // rbx
  unsigned int (__fastcall *v12)(__int64, volatile int *); // rbx
  char *v14; // [rsp+70h] [rbp+30h] BYREF
  char *v15; // [rsp+80h] [rbp+40h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v16; // [rsp+88h] [rbp+48h] BYREF

  IsExclusiveNexusEnabledInRegistry = 0;
  if ( *((_BYTE *)this + 246) )
  {
    *a2 = 1;
  }
  else
  {
    LOBYTE(v14) = 0;
    IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(this, (bool *)&v14);
    v5 = (char)v14;
    if ( IsExclusiveNexusEnabledInRegistry < 0 )
      v5 = 0;
    *a2 = v5 == 0;
    if ( v5 )
    {
      v6 = (char *)this - 112;
      v15 = (char *)this - 112;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
      v14 = (char *)this - 112;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
      v7 = *((_DWORD *)this + 18);
      v8 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2f485e9c95c944fbb59566d051a1fd52_>(
                          &v16,
                          &v14);
      IsExclusiveNexusEnabledInRegistry = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v7, 0, *v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16, v9);
      if ( this != (BroadcastDVRComponent *)112 )
      {
        v14 = 0LL;
        v11 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
        if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v6,
            v10);
        else
          ((void (__fastcall *)(char *))v11)(v6);
      }
      if ( this != (BroadcastDVRComponent *)112 )
      {
        v15 = 0LL;
        v12 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v6,
            v10);
        else
          ((void (__fastcall *)(char *))v12)(v6);
      }
    }
  }
  return (unsigned int)IsExclusiveNexusEnabledInRegistry;
}
