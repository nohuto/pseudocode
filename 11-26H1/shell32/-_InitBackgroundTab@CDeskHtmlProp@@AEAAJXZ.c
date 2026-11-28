/*
 * XREFs of ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x1804E597C
 * Callers:
 *     ?AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E53D0 (-AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z @ 0x1804E5430 (-GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z.c)
 *     ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E5510 (-GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804E55D0 (-Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804E5680 (-OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804E5790 (-Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z @ 0x1804E5880 (-SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804E58D0 (-Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x18050E118 (--0CBackPropSheetPage@@QEAA@XZ.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x18050ED70 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeskHtmlProp::_InitBackgroundTab(CDeskHtmlProp *this)
{
  unsigned int v1; // ebx
  void **v2; // rdi
  CBackPropSheetPage *v3; // rax
  CBackPropSheetPage *v4; // rax
  CBackPropSheetPage *v5; // rsi

  v1 = 0;
  v2 = (void **)((char *)this + 64);
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CBackPropSheetPage *)operator new(0x15C8uLL);
    if ( v3 )
    {
      v4 = CBackPropSheetPage::CBackPropSheetPage(v3);
      v5 = v4;
      v1 = -2147024882;
      if ( v4 )
      {
        v1 = QISearch(v4, &stru_1806269C0, &GUID_000214e9_0000_0000_c000_000000000046, v2);
        CBackPropSheetPage::Release(v5);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
