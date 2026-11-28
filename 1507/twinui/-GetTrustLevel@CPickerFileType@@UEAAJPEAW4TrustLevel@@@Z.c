/*
 * XREFs of ?GetTrustLevel@CPickerFileType@@UEAAJPEAW4TrustLevel@@@Z @ 0x18014B840
 * Callers:
 *     ?GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B820 (-GetTrustLevel@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@WFA@EAAJPEAW4TrustLev.c)
 *     ?GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B830 (-GetTrustLevel@CAppointmentHostedWindowActivationInfo@@WJA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18014B850 (-GetTrustLevel@CContactPostActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@NavigationControllerStatics@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18014E600 (-GetTrustLevel@NavigationControllerStatics@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18014E630 (-GetTrustLevel@CContactPostActivatedEventArgs@@WBA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactMapActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE20 (-GetTrustLevel@CContactMapActivatedEventArgs@@WGI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18014EE30 (-GetTrustLevel@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEA.c)
 *     ?GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE40 (-GetTrustLevel@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJ.c)
 *     ?GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAW4TrustLevel@@@Z @ 0x18014EE50 (-GetTrustLevel@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHI@EAAJPEAW4Tru.c)
 *     ?GetTrustLevel@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x18014F470 (-GetTrustLevel@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@App.c)
 *     ?GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x180157920 (-GetTrustLevel@CPlayToTarget@@WCI@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactThumbnail@@WDA@EAAJPEAW4TrustLevel@@@Z @ 0x180157930 (-GetTrustLevel@CContactThumbnail@@WDA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CContactLocationField@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180158440 (-GetTrustLevel@CContactLocationField@@WEI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerFileType::GetTrustLevel(CPickerFileType *this, enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
