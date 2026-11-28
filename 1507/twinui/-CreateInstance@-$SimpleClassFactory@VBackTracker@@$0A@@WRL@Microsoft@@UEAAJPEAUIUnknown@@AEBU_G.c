/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EECF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIBackComponentService@@U?$InterfaceList@UIInAppBackHandlerNotifications@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingChangeNotification@@U?$InterfaceList@UITabletModePositionerManagerNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3D00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800C3D00.c)
 *     ??$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EED7C (--$MakeAndInitialize@VBackTracker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<BackTracker,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        _QWORD *a4)
{
  volatile int *v6; // rdx
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  CEdgeUiInput *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v11 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown>(&v11);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v11;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IBackComponentService,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IBackComponentService,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v11,
                      a3,
                      a4);
      else
        Interface = v8((__int64)v11, a3, a4);
      v7 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v6);
  }
  return (unsigned int)v7;
}
