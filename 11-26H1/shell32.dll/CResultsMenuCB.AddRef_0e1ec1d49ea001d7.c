/*
 * XREFs of ?AddRef@CResultsMenuCB@@UEAAKXZ
 * Callers:
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ
 *     ?AddRef@CAccessibleExWrapperBase@@WDI@EAAKXZ
 *     ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ
 *     ?AddRef@CAccessibleExWrapperBase@@WEI@EAAKXZ
 *     ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ
 *     ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ
 *     ?AddRef@CResultsMenuCB@@W7EAAKXZ
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsMenuCB::AddRef(CResultsMenuCB *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
