/*
 * XREFs of ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x1803CCF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePropSheetPage@@MEAA@XZ @ 0x180265C50 (--1CFilePropSheetPage@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilePropSheetPage *__fastcall CFilePropSheetPage::`vector deleting destructor'(CFilePropSheetPage *this, char a2)
{
  CFilePropSheetPage::~CFilePropSheetPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x5C0);
  return this;
}
