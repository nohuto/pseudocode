/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180094700
 * Callers:
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x18054D810 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x18054D820 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18009473C (--1CShellFolderView@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
