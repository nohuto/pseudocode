/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EE0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIHostedApplicationNotification@@U?$InterfaceList@UIBackStackApplicationNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077B00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180077B00.c)
 *     ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EE17C (--$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPlaybackManager,0>::CreateInstance(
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
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown>(&v11);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v11;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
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
