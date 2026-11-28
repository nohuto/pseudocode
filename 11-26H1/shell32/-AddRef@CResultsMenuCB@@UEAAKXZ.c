/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ @ 0x1801A5EB0
 * Callers:
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ @ 0x1802C20F0 (-AddRef@CResultsMenuCB@@W7EAAKXZ.c)
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x1802C2100 (-AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ.c)
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x1802FE7D0 (-AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x18030F740 (-AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18030F750 (-AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x18030F760 (-AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180411970 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180411BA0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
