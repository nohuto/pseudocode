/*
 * XREFs of ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ
 * Callers:
 *     ?AddPages@CDeskHtmlProp@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?GetAdvancedDialog@CDeskHtmlProp@@UEAAJPEAPEAUIAdvancedDialog@@@Z
 *     ?GetSite@CDeskHtmlProp@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CDeskHtmlProp@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?OnApply@CDeskHtmlProp@@UEAAJW4tagPropPageOnApply@@@Z
 *     ?Read@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 *     ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z
 *     ?Write@CDeskHtmlProp@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     ??0CBackPropSheetPage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CBackPropSheetPage@@UEAAKXZ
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
