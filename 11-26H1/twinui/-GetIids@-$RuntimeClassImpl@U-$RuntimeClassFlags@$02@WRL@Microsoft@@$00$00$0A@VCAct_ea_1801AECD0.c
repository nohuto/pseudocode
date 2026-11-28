/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AECD0
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMapActivatedEventArgs@678@@Details@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AECE0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_1801AECE0.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AECF0 (-GetIids@CContactMapActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AED00 (-GetIids@CContactMapActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AED10 (-GetIids@CContactMapActivatedEventArgs@@WKA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CContactMapActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801AED30 (-GetIids@CContactMapActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>>(
           a1,
           a2,
           a3);
}
