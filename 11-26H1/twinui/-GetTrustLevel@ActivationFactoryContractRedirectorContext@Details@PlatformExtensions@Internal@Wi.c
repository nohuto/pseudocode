/*
 * XREFs of ?GetTrustLevel@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAW4TrustLevel@@@Z @ 0x18011A740
 * Callers:
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18011DF60 (-GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180120870 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x180120880 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x180120890 (-GetTrustLevel@CProtocolActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x1801208A0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WGA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x1801208B0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x1801208C0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z @ 0x1801208E0 (-GetTrustLevel@CProtocolActivatedEventArgs@@WPA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z @ 0x180120900 (-GetTrustLevel@CProtocolActivatedEventArgs@@WPI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1801244A0 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_1801244A0.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x180142EB0 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18014B280 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B290 (-GetTrustLevel@CLaunchActivatedEventArgs@@WBAA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z @ 0x18014B2B0 (-GetTrustLevel@CLaunchActivatedEventArgs@@WJI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B2D0 (-GetTrustLevel@CContactMessageActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z @ 0x18014B2F0 (-GetTrustLevel@CContactMessageActivatedEventArgs@@WKI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z @ 0x18014B310 (-GetTrustLevel@CLaunchActivatedEventArgs@@WNI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z @ 0x1801593F0 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x1801A6D60 (-GetTrustLevel@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAW.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801A6D70 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal_ea_1801A6D70.c)
 *     ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x1801AF720 (-GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAW4Tru.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::GetTrustLevel(
        Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
