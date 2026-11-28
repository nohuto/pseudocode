/*
 * XREFs of ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180411B50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x180411A9C (--1CExplorerSubCommandOverIContextMenu@@UEAA@XZ.c)
 */

CExplorerSubCommandOverIContextMenu *__fastcall CExplorerSubCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerSubCommandOverIContextMenu *this,
        char a2)
{
  CExplorerSubCommandOverIContextMenu::~CExplorerSubCommandOverIContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
