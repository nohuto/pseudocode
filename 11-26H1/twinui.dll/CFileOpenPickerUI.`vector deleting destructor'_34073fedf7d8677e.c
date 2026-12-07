/*
 * XREFs of ??_ECFileOpenPickerUI@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileOpenPickerUI@@WDI@EAAPEAXI@Z
 * Callees:
 *     ??1CFileOpenPickerUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFileOpenPickerUI *__fastcall CFileOpenPickerUI::`vector deleting destructor'(CFileOpenPickerUI *this, char a2)
{
  CFileOpenPickerUI::~CFileOpenPickerUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
