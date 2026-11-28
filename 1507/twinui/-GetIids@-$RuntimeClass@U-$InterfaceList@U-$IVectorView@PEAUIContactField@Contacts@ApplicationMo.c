/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803D31F0
 * Callers:
 *     ?GetIids@?$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactField@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIContactField@Contacts@ApplicationModel@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180158BF0 (-GetIids@-$SimpleVectorView@PEAUIContactField@Contacts@ApplicationModel@Windows@@V-$Vector@PEAUI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::IContactField *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::IContactField *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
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
    *v6 = GUID_1a4c5b35_7ef5_5eea_94c7_fdf1f617aa7e;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_e065edc5_1d23_5be5_9998_2736cd4d5297;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
