/*
 * XREFs of ?QueryService@CIconicRepresentationLoader@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180027930
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveIconicBitmap@@U?$InterfaceList@UIImmersiveBackstackNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077370 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180077370.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CIconicRepresentationLoader::QueryService(
        CIconicRepresentationLoader *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 (__fastcall *v6)(char *, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISplashScreenIconicBitmap.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISplashScreenIconicBitmap.Data4;
  if ( !v4 )
  {
    v6 = (__int64 (__fastcall *)(char *, const struct _GUID *, void **))**((_QWORD **)this - 3);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      return (unsigned int)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                             (char *)this - 24,
                             a3,
                             a4);
    else
      return (unsigned int)v6((char *)this - 24, a3, a4);
  }
  return v5;
}
