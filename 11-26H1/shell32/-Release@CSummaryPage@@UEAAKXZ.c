/*
 * XREFs of ?Release@CSummaryPage@@UEAAKXZ @ 0x1804320B0
 * Callers:
 *     ?Release@CSummaryPage@@W7EAAKXZ @ 0x1804320E0 (-Release@CSummaryPage@@W7EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBA@EAAKXZ @ 0x1804320F0 (-Release@CSummaryPage@@WBA@EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBI@EAAKXZ @ 0x180432100 (-Release@CSummaryPage@@WBI@EAAKXZ.c)
 *     ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x180434300 (-s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CDocPropShExt_CreateInstance @ 0x180434340 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x18043444C (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x18043114C (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSummaryPage::Release(CSummaryPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CSummaryPage::`scalar deleting destructor'(this, 1);
  return v1;
}
