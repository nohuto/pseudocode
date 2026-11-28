/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIContactPostActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180236FB0
 * Callers:
 *     ?GetIids@CContactPostActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014EA10 (-GetIids@CContactPostActivatedEventArgs@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014EA20 (-GetIids@CContactPostActivatedEventArgs@@WHA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014EAB0 (-GetIids@CContactPostActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014EAC0 (-GetIids@CContactPostActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014EAD0 (-GetIids@CContactPostActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_d627a1c4_c025_4c41_9def_f1eafad075e7;
    v6[3] = GUID_b35a3c67_f1e7_4655_ad6e_4857588f552f;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
