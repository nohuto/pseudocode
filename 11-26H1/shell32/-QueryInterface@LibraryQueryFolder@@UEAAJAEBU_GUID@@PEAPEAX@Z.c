/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DA50
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F6C0 (-CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     LibraryQueryFolder_CreateInstance @ 0x18014D730 (LibraryQueryFolder_CreateInstance.c)
 *     ?QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F300 (-QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F310 (-QueryInterface@LibraryQueryFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F320 (-QueryInterface@LibraryQueryFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F330 (-QueryInterface@LibraryQueryFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F340 (-QueryInterface@LibraryQueryFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F350 (-QueryInterface@LibraryQueryFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F360 (-QueryInterface@LibraryQueryFolder@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F370 (-QueryInterface@LibraryQueryFolder@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F380 (-QueryInterface@LibraryQueryFolder@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F390 (-QueryInterface@LibraryQueryFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F3A0 (-QueryInterface@LibraryQueryFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F3B0 (-QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F3D0 (-QueryInterface@LibraryQueryFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F3F0 (-QueryInterface@LibraryQueryFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F410 (-QueryInterface@LibraryQueryFolder@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F430 (-QueryInterface@LibraryQueryFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F450 (-QueryInterface@LibraryQueryFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F470 (-QueryInterface@LibraryQueryFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F490 (-QueryInterface@LibraryQueryFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F4B0 (-QueryInterface@LibraryQueryFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F9F7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 */

HRESULT __fastcall LibraryQueryFolder::QueryInterface(LibraryQueryFolder *this, const struct _GUID *a2, void **a3)
{
  char IsEnabled; // al
  const QITAB *v7; // rdx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl);
  v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`5'::qit;
  if ( !IsEnabled )
    v7 = (const QITAB *)&`LibraryQueryFolder::QueryInterface'::`7'::qit;
  return QISearch(this, v7, a2, a3);
}
