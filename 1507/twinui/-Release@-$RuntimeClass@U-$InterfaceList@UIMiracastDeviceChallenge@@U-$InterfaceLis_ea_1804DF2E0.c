/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIMiracastDeviceChallenge@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804DF2E0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMiracastDeviceChallenge@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18015F2C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIMiracastDeviceChallenge@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UICoverWindowAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18015F2D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceList@UIRawEleme.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIRawElementProviderFragment@@U?$InterfaceList@UIRawElementProviderFragmentRoot@@U?$InterfaceList@UICoverWindowAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18015F2E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceLi_ea_18015F2E0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallenge,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
