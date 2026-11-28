/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803C0F30
 * Callers:
 *     ?GetIids@?$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180157710 (-GetIids@-$SimpleVectorView@PEAVContactInstantMessageField@Contacts@ApplicationModel@Windows@@V-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInstantMessageField *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_b65efa04_cda8_597a_8abb_a6e1fe34c00f;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_810533b2_28bb_5ed3_ac19_fec8059d7b3c;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
