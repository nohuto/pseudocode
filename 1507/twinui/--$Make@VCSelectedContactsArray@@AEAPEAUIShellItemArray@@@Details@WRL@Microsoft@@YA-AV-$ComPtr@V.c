/*
 * XREFs of ??$Make@VCSelectedContactsArray@@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSelectedContactsArray@@@12@AEAPEAUIShellItemArray@@@Z @ 0x1803B243C
 * Callers:
 *     ?_MakeSelectedContactsArray@?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803CA2EC (-_MakeSelectedContactsArray@-$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationM.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSelectedContactsArray@@QEAA@PEAUIShellItemArray@@@Z @ 0x1803B870C (--0CSelectedContactsArray@@QEAA@PEAUIShellItemArray@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAVContactLocationField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C65F0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IVectorView@PEAVContactLocationField@Contacts@Applic.c)
 */

// Hidden C++ exception states: #wind=3
CSelectedContactsArray **__fastcall Microsoft::WRL::Details::Make<CSelectedContactsArray,IShellItemArray * &>(
        CSelectedContactsArray **a1,
        struct IShellItemArray **a2)
{
  CSelectedContactsArray *v4; // rax
  CSelectedContactsArray *v5; // rdi

  *a1 = 0LL;
  v4 = (CSelectedContactsArray *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CSelectedContactsArray::CSelectedContactsArray(v4, *a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactLocationField *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactLocationField *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((char *)*a1 + 16);
    *a1 = v5;
  }
  return a1;
}
