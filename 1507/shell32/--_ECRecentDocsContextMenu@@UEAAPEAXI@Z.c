/*
 * XREFs of ??_ECRecentDocsContextMenu@@UEAAPEAXI@Z @ 0x180218284
 * Callers:
 *     ??_ECRecentDocsContextMenu@@WBA@EAAPEAXI@Z @ 0x1801665E0 (--_ECRecentDocsContextMenu@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuExtensionImpl@@MEAA@XZ @ 0x180218228 (--1CContextMenuExtensionImpl@@MEAA@XZ.c)
 */

CRecentDocsContextMenu *__fastcall CRecentDocsContextMenu::`vector deleting destructor'(
        CRecentDocsContextMenu *this,
        char a2)
{
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
