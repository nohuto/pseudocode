/*
 * XREFs of ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30B0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CBEF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _lambda_6e7684dfc2d64c301a96879ca99866fd_::operator() @ 0x1804A4D4C (_lambda_6e7684dfc2d64c301a96879ca99866fd_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1804A51A8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057840 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewChangeListener@@U-$InterfaceList@VFtmB.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(
        CVirtualDesktopApplicationViewEventListener **a1,
        volatile int *a2)
{
  CVirtualDesktopApplicationViewEventListener *v2; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v4)(CVirtualDesktopApplicationViewEventListener *, volatile int *); // rdi

  v2 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v4 = *(unsigned int (__fastcall **)(CVirtualDesktopApplicationViewEventListener *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(CVirtualDesktopApplicationViewEventListener *))v4)(v2);
  }
  return result;
}
