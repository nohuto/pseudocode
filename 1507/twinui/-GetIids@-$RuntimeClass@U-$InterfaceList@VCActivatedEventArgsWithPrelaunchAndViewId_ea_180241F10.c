/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180241F10
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WGA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F980 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U-$Inte.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F990 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewId_ea_18014F990.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9A0 (-GetIids@CLaunchActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9B0 (-GetIids@CLaunchActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9C0 (-GetIids@CLaunchActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9D0 (-GetIids@CLaunchActivatedEventArgs@@WLA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9E0 (-GetIids@CLaunchActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014F9F0 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewId_ea_18014F9F0.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@U?$InterfaceList@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014FA00 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithPrelaunchAndViewId_ea_18014FA00.c)
 *     ?GetIids@CLaunchActivatedEventArgs@@WMI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014FA10 (-GetIids@CLaunchActivatedEventArgs@@WMI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithPrelaunchAndViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
    v6[2] = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
    v6[3] = GUID_0c44717b_19f7_48d6_b046_cf22826eaa74;
    v6[4] = GUID_00000038_0000_0000_c000_000000000046;
    v6[5] = GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
