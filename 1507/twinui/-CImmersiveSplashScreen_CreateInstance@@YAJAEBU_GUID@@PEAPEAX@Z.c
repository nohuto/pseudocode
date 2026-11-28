/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004ECE0
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004ECC0 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180037980 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@WRL@Mi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037A50 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@@U-$InterfaceList@VFtmBase@WRL@Microsoft.c)
 *     ??$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x18004ED6C (--$Make@VCImmersiveSplashScreen@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveSplashScreen@@.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD ***v4; // rax
  volatile int *v5; // rdx
  _QWORD **v6; // rbx
  CImmersiveSplashScreen *v7; // rcx
  __int64 (__fastcall *v8)(__int64, const GUID *, void **); // rdi
  unsigned int Interface; // eax
  unsigned int v10; // ebx
  CImmersiveSplashScreen *v12; // [rsp+48h] [rbp+10h] BYREF
  _QWORD **v13; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (_QWORD ***)Microsoft::WRL::Details::Make<CImmersiveSplashScreen>(&v12);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v12;
  v13 = v6;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  if ( v6 )
  {
    v8 = (__int64 (__fastcall *)(__int64, const GUID *, void **))**v6;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v6,
                    a1,
                    a2);
    else
      Interface = v8((__int64)v6, a1, a2);
    v10 = Interface;
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v13);
  return v10;
}
