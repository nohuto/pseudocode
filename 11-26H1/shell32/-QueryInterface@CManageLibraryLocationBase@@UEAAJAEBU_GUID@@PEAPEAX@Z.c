/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051F030
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C92F0 (-QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C9300 (-QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CManageLibraryLocationBase::QueryInterface(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180626EC0, a2, a3);
}
