/*
 * XREFs of ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804A7418
 * Callers:
 *     ?AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804A6E60 (-AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z @ 0x1804A6ED0 (-GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z.c)
 *     ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A6FC0 (-GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804A7080 (-Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804A7140 (-OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804A7220 (-Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z @ 0x1804A7320 (-SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804A7360 (-Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x1804C10A0 (--0CBackPropSheetPage@@QEAA@XZ.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804C1CC0 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 */

__int64 __fastcall CDeskHtmlProp::_InitBackgroundTab(CDeskHtmlProp *this)
{
  unsigned int v1; // edi
  void **v2; // rsi
  CBackPropSheetPage *v3; // rax
  CBackPropSheetPage *v4; // rbx

  v1 = 0;
  v2 = (void **)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CBackPropSheetPage *)DirectUI::HAllocAndZero((DirectUI *)0x15C8);
    if ( v3 )
      v4 = CBackPropSheetPage::CBackPropSheetPage(v3);
    else
      v4 = 0LL;
    v1 = -2147024882;
    if ( v4 )
    {
      v1 = QISearch(v4, &stru_180631D60, &GUID_000214e9_0000_0000_c000_000000000046, v2);
      CBackPropSheetPage::Release(v4);
    }
  }
  return v1;
}
