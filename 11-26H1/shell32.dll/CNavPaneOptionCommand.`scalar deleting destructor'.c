/*
 * XREFs of ??_GCNavPaneOptionCommand@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNavPaneOptionCommand *__fastcall CNavPaneOptionCommand::`scalar deleting destructor'(
        CNavPaneOptionCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
