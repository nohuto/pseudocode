/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023DF80
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014F680 (-Release@-$RuntimeClass@U-$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U-$InterfaceList@U.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18014F690 (-Release@-$RuntimeClass@U-$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U-$In_ea_18014F690.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18014F6A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U-$In_ea_18014F6A0.c)
 *     ?Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x18023E020 (-Release@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        volatile signed __int64 *a1,
        volatile int *a2)
{
  signed __int64 v2; // rax
  unsigned int v4; // edi
  signed __int64 v5; // rtt

  v2 = *((_QWORD *)a1 + 6);
  while ( v2 >= 0 )
  {
    if ( (_DWORD)v2 == 0x7FFFFFFF )
      return 2147483646;
    v4 = v2 - 1;
    v5 = v2;
    v2 = _InterlockedCompareExchange64(a1 + 6, v2 - 1, v2);
    if ( v5 == v2 )
      goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(2 * v2 + 16), a2);
LABEL_8:
  if ( !v4 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 88))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
