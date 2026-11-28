/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180269520
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802695C0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPur_ea_1802695C0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802695D0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPur_ea_1802695D0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802695E0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPur_ea_1802695E0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802695F0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPur_ea_1802695F0.c)
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPurchaseEventArgsRedstone@Store@Internal@Windows@@UILaunchActivatedEventArgs@Activation@ApplicationModel@7@VCActivatedEventArgsBase@@@Details@WRL@Microsoft@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180269600 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPur_ea_180269600.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Store::IPurchaseEventArgsRedstone,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,CActivatedEventArgsBase>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_5a4a4f9b_6bcb_4762_babb_f8cd4a474659;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52;
    v6[3] = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
    v6[4] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
