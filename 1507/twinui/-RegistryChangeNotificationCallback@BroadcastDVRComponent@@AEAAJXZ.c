/*
 * XREFs of ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BC2EC
 * Callers:
 *     ?StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800BDFB0 (-StaticRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D140 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_18003D140.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_e110a8f7516968837136acd9bc967696_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_e110a8f7516968837136acd9bc967696_@@@Z @ 0x1800BB404 (--$WrapWithTask@V_lambda_e110a8f7516968837136acd9bc967696_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@Z @ 0x1800BB504 (--$WrapWithTask@V_lambda_19c677ea42dd30eb4fc5a8de8e891450_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::RegistryChangeNotificationCallback(BroadcastDVRComponent *this)
{
  char v2; // bl
  unsigned int v3; // ebx
  IUnknown **v4; // rax
  volatile int *v5; // rdx
  volatile int *v6; // rdx
  unsigned int (__fastcall *v7)(__int64, volatile int *); // rbx
  unsigned int v8; // ebx
  IUnknown **v9; // rax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  unsigned int (__fastcall *v12)(__int64, volatile int *); // rbx
  volatile int *v13; // rdx
  unsigned __int32 v14; // esi
  unsigned int (__fastcall *v15)(__int64, volatile int *); // rbx
  char v17; // al
  Windows::Internal::ComTaskPool::CRemoteTask *v18; // [rsp+30h] [rbp-38h] BYREF
  BroadcastDVRComponent *v19; // [rsp+38h] [rbp-30h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v20; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v21[4]; // [rsp+48h] [rbp-20h] BYREF
  int v22; // [rsp+A0h] [rbp+38h] BYREF
  int v23; // [rsp+A8h] [rbp+40h] BYREF
  int v24; // [rsp+B0h] [rbp+48h] BYREF
  int v25; // [rsp+B8h] [rbp+50h] BYREF

  v21[1] = -2LL;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v19 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  v2 = 0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"AppCaptureEnabled",
         &v22) >= 0 )
    *((_BYTE *)this + 405) = v22 != 0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureEnabled",
         &v23) >= 0 )
  {
    if ( !*((_BYTE *)this + 393) )
    {
      if ( !v23 )
        goto LABEL_19;
      v2 = 1;
    }
    v17 = 1;
    if ( v23 )
    {
LABEL_20:
      *((_BYTE *)this + 393) = v17;
      goto LABEL_4;
    }
LABEL_19:
    v17 = 0;
    goto LABEL_20;
  }
LABEL_4:
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureOnBatteryAllowed",
         &v24) >= 0 )
    *((_BYTE *)this + 394) = v24 != 0;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
         (const WCHAR *)L"HistoricalCaptureOnWirelessDisplayAllowed",
         &v25) >= 0 )
    *((_BYTE *)this + 395) = v25 != 0;
  LOBYTE(v20) = v2;
  v21[0] = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v21);
  v3 = *((_DWORD *)this + 46);
  v4 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e110a8f7516968837136acd9bc967696_>(&v18);
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v3, 0, *v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v18, v5);
  v21[0] = 0LL;
  v7 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
  if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v6);
  else
    ((void (__fastcall *)(BroadcastDVRComponent *))v7)(this);
  v18 = this;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
  v8 = *((_DWORD *)this + 46);
  v9 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_19c677ea42dd30eb4fc5a8de8e891450_>(&v20);
  Windows::Internal::ComTaskPool::RunTask(3u, 2u, v8, 0, *v9, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v20, v10);
  v18 = 0LL;
  v12 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
  if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v11);
  else
    ((void (__fastcall *)(BroadcastDVRComponent *))v12)(this);
  v14 = RegNotifyChangeKeyValue(*((HKEY *)this + 36), 1, 0x10000004u, *((HANDLE *)this + 38), 1);
  v19 = 0LL;
  v15 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)this + 16LL);
  if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)this,
      v13);
  else
    ((void (__fastcall *)(BroadcastDVRComponent *))v15)(this);
  return v14;
}
