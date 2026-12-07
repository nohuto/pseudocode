/*
 * XREFs of ??_ECExplorerBrowser@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECExplorerBrowser@@GHA@EAAPEAXI@Z
 *     ?Release@CExplorerBrowser@@UEAAKXZ
 * Callees:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CExplorerBrowser *__fastcall CExplorerBrowser::`vector deleting destructor'(CExplorerBrowser *this, char a2)
{
  CExplorerBrowser::~CExplorerBrowser(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x4C0);
  }
  return this;
}
