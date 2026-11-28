/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180418370
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18015B870 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBar@@U-$Interfa.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18015B880 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBa_ea_18015B880.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18015B890 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBa_ea_18015B890.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCFloatingBar@@U?$InterfaceList@UIInputObject@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WPI@EAAKXZ @ 0x18015B8A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActionBar@@U-$InterfaceList@VCFloatingBa_ea_18015B8A0.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 260), a2);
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
