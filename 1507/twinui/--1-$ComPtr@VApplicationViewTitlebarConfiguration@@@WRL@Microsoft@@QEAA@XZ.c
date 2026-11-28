/*
 * XREFs of ??1?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDB2C
 * Callers:
 *     _FullScreenPositioner::CreateTitlebarConfiguration_::_1_::dtor$0 @ 0x180165561 (_FullScreenPositioner--CreateTitlebarConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewTitlebarConfiguration@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079C60 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewTitlebarConfiguration@@U-$InterfaceLis.c)
 */

ApplicationViewTitlebarConfiguration *__fastcall Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::~ComPtr<ApplicationViewTitlebarConfiguration>(
        ApplicationViewTitlebarConfiguration **a1,
        volatile int *a2)
{
  ApplicationViewTitlebarConfiguration *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (ApplicationViewTitlebarConfiguration *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewTitlebarConfiguration,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                                                     result,
                                                     a2);
  }
  return result;
}
