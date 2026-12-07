/*
 * XREFs of ??_GCBackPropSheetPage@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECBackPropSheetPage@@WBA@EAAPEAXI@Z
 *     ?Release@CBackPropSheetPage@@UEAAKXZ
 * Callees:
 *     ??1CBackPropSheetPage@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBackPropSheetPage *__fastcall CBackPropSheetPage::`scalar deleting destructor'(CBackPropSheetPage *this, char a2)
{
  CBackPropSheetPage::~CBackPropSheetPage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x15C8);
  }
  return this;
}
