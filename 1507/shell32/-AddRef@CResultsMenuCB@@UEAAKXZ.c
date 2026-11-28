/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x18016A3A0
 * Callers:
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x180166DE0 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CDirectoryAssocList@@WEI@EAAKXZ @ 0x180167A30 (-AddRef@CDirectoryAssocList@@WEI@EAAKXZ.c)
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x18016CD50 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18016D3D0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x1802DB4F8 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ??0CExplorerSubCommandOverIContextMenu@@QEAA@XZ @ 0x1802DB5A0 (--0CExplorerSubCommandOverIContextMenu@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
